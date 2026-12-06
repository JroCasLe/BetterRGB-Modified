#include <windows.h>
#include <string.h>
#include "effects.h"
#include "effect_common.h"
#include "device.h"
#include "keymap.h"
#include "config.h"

DWORD WINAPI	effect_rainbow_solid(LPVOID p)
{
	double			hue;
	unsigned char	r;
	unsigned char	g;
	unsigned char	b;
	unsigned char	buf[BUF_SIZE];
	size_t			i;

	(void)p;
	hue = 0.0;
	while (!g_stopFlag)
	{
		hsv_to_rgb(hue, &r, &g, &b);
		memset(buf, 0, BUF_SIZE);
		i = 0;
		while (i < KEYMAP_COUNT)
		{
			set_key(buf, KEYMAP[i].offset, r, g, b);
			i++;
		}
		send_frame(buf);
		hue += (double)g_rainbowSolidSpeed * 0.25;
		if (hue >= 360.0)
			hue -= 360.0;
		Sleep(FRAME_DELAY_MS);
	}
	return (0);
}
