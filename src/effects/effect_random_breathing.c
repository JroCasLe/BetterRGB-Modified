#include <windows.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "effects.h"
#include "effect_common.h"
#include "device.h"
#include "keymap.h"
#include "config.h"

DWORD WINAPI	effect_random_breathing(LPVOID p)
{
	double			t;
	double			two_pi;
	double			hue;
	unsigned char	cr;
	unsigned char	cg;
	unsigned char	cb;
	double			raw;
	int				levels;
	double			bright;
	unsigned char	r;
	unsigned char	g;
	unsigned char	b;
	unsigned char	buf[BUF_SIZE];
	size_t			i;

	(void)p;
	two_pi = 6.28318530717958647692;
	t = 0.0;
	hue = (double)(rand() % 360);
	hsv_to_rgb(hue, &cr, &cg, &cb);
	while (!g_stopFlag)
	{
		raw = (1.0 - cos(t)) / 2.0;
		levels = (int)g_randomBreathSmooth;
		if (levels < 2)
			levels = 2;
		bright = floor(raw * levels) / (double)levels;
		r = (unsigned char)(cr * bright);
		g = (unsigned char)(cg * bright);
		b = (unsigned char)(cb * bright);
		memset(buf, 0, BUF_SIZE);
		i = 0;
		while (i < KEYMAP_COUNT)
		{
			set_key(buf, KEYMAP[i].offset, r, g, b);
			i++;
		}
		send_frame(buf);
		t += (double)g_randomBreathSpeed / 100.0;
		if (t >= two_pi)
		{
			t -= two_pi;
			hue = fmod(hue + 45.0 + (double)(rand() % 270), 360.0);
			hsv_to_rgb(hue, &cr, &cg, &cb);
		}
		Sleep(FRAME_DELAY_MS);
	}
	return (0);
}
