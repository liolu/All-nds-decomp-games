#include "m2c.h"
extern u16 *G2S_GetBG0ScrPtr(void);
void Memo_SetTileRowPalette(s32 a, s32 b, s32 n, s32 pal) {
    u16 *p = G2S_GetBG0ScrPtr() + (a + (b << 5));
    s32 i;
    for (i = 0; i < n; i++) {
        p[i]      = (p[i] & 0xfff) + (pal << 12);
        p[i + 32] = (p[i + 32] & 0xfff) + (pal << 12);
    }
}
