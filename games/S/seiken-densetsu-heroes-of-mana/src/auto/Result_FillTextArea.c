/* compiler: 2.0/sp1p5 */
#include "m2c.h"

u8 *G2_GetBG0ScrPtr(void);
void G2_GetBG0CharPtr(void);
u8 *G2S_GetBG0ScrPtr(void);
void G2S_GetBG0CharPtr(void);
u8 *G2_GetBG2ScrPtr(void);
void G2_GetBG2CharPtr(void);
u8 *G2S_GetBG2ScrPtr(void);
void G2S_GetBG2CharPtr(void);

void Result_FillTextArea(s32 tileX, s32 tileY, s32 width, s32 height, s32 fill, s32 screenFlags) {
    u8 *scr;
    u8 *row;
    s32 tileValue;
    s32 x;
    s32 y;
    if (width == 0) {
        return;
    }
    if (!(screenFlags & 2)) {
        if (!(screenFlags & 1)) {
            scr = G2_GetBG0ScrPtr();
            G2_GetBG0CharPtr();
        } else {
            scr = G2S_GetBG0ScrPtr();
            G2S_GetBG0CharPtr();
        }
    } else {
        if (!(screenFlags & 1)) {
            scr = G2_GetBG2ScrPtr();
            G2_GetBG2CharPtr();
        } else {
            scr = G2S_GetBG2ScrPtr();
            G2S_GetBG2CharPtr();
        }
        if (screenFlags & 4) {
            scr += 0x800;
        }
    }
    row = scr + (tileX + (tileY << 5)) * 2;
    if ((fill & 1) == 0) {
        tileValue = 0;
    } else {
        tileValue = 0x1A3;
    }
    for (y = 0; y < height; y++) {
        for (x = 0; x < width; x++) {
            ((u16 *) row)[x] = tileValue;
        }
        row += 0x40;
    }
}
