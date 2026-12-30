#include "m2c.h"

u16 *G2S_GetBG0ScrPtr(void);

void FreeBattle_SetRowPalette(s32 x, s32 y, s32 n, s32 pal) {
    u16 *p = G2S_GetBG0ScrPtr() + (x + y * 32);
    s32 i;
    for (i = 0; i < n; i++) {
        p[i]      = (p[i] & 0xFFF) + (pal << 12);
        p[i + 32] = (p[i + 32] & 0xFFF) + (pal << 12);
    }
}
