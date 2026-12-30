/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void *G2_GetBG0ScrPtr(void);
void *G2_GetBG0CharPtr(void);
void *G2S_GetBG0ScrPtr(void);
void *G2S_GetBG0CharPtr(void);
void *G2_GetBG2ScrPtr(void);
void *G2_GetBG2CharPtr(void);
void *G2S_GetBG2ScrPtr(void);
void *G2S_GetBG2CharPtr(void);

void Title_ClearTextArea(s32 tileX, s32 tileY, s32 width, s32 height, s32 fill, s32 screenFlags) {
    u8 *base;
    u16 *cell;
    s32 tileValue;
    s32 col;
    s32 row;

    if (width == 0) {
        return;
    }
    if (!(screenFlags & 2)) {
        if (!(screenFlags & 1)) {
            base = G2_GetBG0ScrPtr();
            G2_GetBG0CharPtr();
        } else {
            base = G2S_GetBG0ScrPtr();
            G2S_GetBG0CharPtr();
        }
    } else {
        if (!(screenFlags & 1)) {
            base = G2_GetBG2ScrPtr();
            G2_GetBG2CharPtr();
        } else {
            base = G2S_GetBG2ScrPtr();
            G2S_GetBG2CharPtr();
        }
        if (screenFlags & 4) {
            base += 0x800;
        }
    }
    if (screenFlags & 8) {
        base = (u8 *) 0x06810000;
    }
    cell      = (u16 *) base + (tileX + (tileY << 5));
    tileValue = !(fill & 1) ? 0 : 0x6c;
    row       = 0;
    if (height <= 0) {
        return;
    }
    do {
        col = 0;
        if (width > 0) {
            do {
                cell[col] = (u16) tileValue;
                col++;
            } while (col < width);
        }
        row++;
        cell += 0x20;
    } while (row < height);
}
