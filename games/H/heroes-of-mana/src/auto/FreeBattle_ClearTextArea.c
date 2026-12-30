#include "m2c.h"

void *G2_GetBG0ScrPtr(void);
void *G2_GetBG0CharPtr(void);
void *G2S_GetBG0ScrPtr(void);
void *G2S_GetBG0CharPtr(void);
void *G2_GetBG2ScrPtr(void);
void *G2_GetBG2CharPtr(void);
void *G2S_GetBG2ScrPtr(void);
void *G2S_GetBG2CharPtr(void);

void FreeBattle_ClearTextArea(s32 x, s32 y, s32 width, s32 height, s32 colorMode, s32 flags) {
    u8 *base;
    u16 *p;
    s32 val;
    s32 col;
    s32 row;

    if (width == 0) {
        return;
    }
    if (!(flags & 2)) {
        if (!(flags & 1)) {
            base = G2_GetBG0ScrPtr();
            G2_GetBG0CharPtr();
        } else {
            base = G2S_GetBG0ScrPtr();
            G2S_GetBG0CharPtr();
        }
    } else {
        if (!(flags & 1)) {
            base = G2_GetBG2ScrPtr();
            G2_GetBG2CharPtr();
        } else {
            base = G2S_GetBG2ScrPtr();
            G2S_GetBG2CharPtr();
        }
        if (flags & 4) {
            base += 0x800;
        }
    }
    if (flags & 8) {
        base = (u8 *) 0x06810000;
    }
    p   = (u16 *) base + (x + (y << 5));
    val = !(colorMode & 1) ? 0 : 0x5c;
    row = 0;
    if (height <= 0) {
        return;
    }
    do {
        col = 0;
        if (width > 0) {
            do {
                p[col] = (u16) val;
                col++;
            } while (col < width);
        }
        row++;
        p += 0x20;
    } while (row < height);
}
