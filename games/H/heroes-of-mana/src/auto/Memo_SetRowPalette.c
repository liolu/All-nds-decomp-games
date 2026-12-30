#include "m2c.h"
extern u16 *G2S_GetBG0ScrPtr(void);
void Memo_SetRowPalette(s32 x, s32 y, s32 width, s32 palette) {
    u16 *screen = G2S_GetBG0ScrPtr() + (x + (y << 5));
    s32 i;
    for (i = 0; i < width; i++) {
        screen[i]      = (screen[i] & 0xfff) + (palette << 12);
        screen[i + 32] = (screen[i + 32] & 0xfff) + (palette << 12);
    }
}
