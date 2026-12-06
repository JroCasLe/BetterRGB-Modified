#include <windows.h>
#include <math.h>
#include <string.h>
#include "effects.h"
#include "effect_common.h"
#include "device.h"
#include "keymap.h"
#include "config.h"

DWORD WINAPI	effect_heartbeat(LPVOID p)
{
	double			phase;
	double			p1;
	double			p2;
	double			bright;
	unsigned char	cr;
	unsigned char	cg;
	unsigned char	bb;
	unsigned char	r;
	unsigned char	g;
	unsigned char	b;
	unsigned char	buf[BUF_SIZE];
	size_t			i;

	(void)p;
	phase = 0.0;
	while (!g_stopFlag)
	{
		cr = GetRValue(g_heartbeatColor);
		cg = GetGValue(g_heartbeatColor);
		bb = GetBValue(g_heartbeatColor);
		p1 = exp(-pow((phase - 0.15) / 0.055, 2.0));
		p2 = 0.80 * exp(-pow((phase - 0.34) / 0.065, 2.0));
		bright = p1 + p2;
		if (bright > 1.0)
			bright = 1.0;
		r = (unsigned char)(cr * bright);
		g = (unsigned char)(cg * bright);
		b = (unsigned char)(bb * bright);
		memset(buf, 0, BUF_SIZE);
		i = 0;
		while (i < KEYMAP_COUNT)
		{
			set_key(buf, KEYMAP[i].offset, r, g, b);
			i++;
		}
		send_frame(buf);
		phase += (double)g_heartbeatSpeed / 1200.0;
		if (phase >= 1.0)
			phase -= 1.0;
		Sleep(FRAME_DELAY_MS);
	}
	return (0);
}
