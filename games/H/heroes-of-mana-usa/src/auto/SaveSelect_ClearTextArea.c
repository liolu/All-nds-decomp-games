/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void *G2_GetBG0ScrPtr(void);
void G2_GetBG0CharPtr(void);
void *G2S_GetBG0ScrPtr(void);
void G2S_GetBG0CharPtr(void);
void *G2_GetBG2ScrPtr(void);
void *G2_GetBG2CharPtr(void);
void *G2S_GetBG2ScrPtr(void);
void *G2S_GetBG2CharPtr(void);

void SaveSelect_ClearTextArea(s32 x, s32 y, s32 w, s32 h, s32 fill, s32 flags) {
    s32 tile;
    u8 *screen;
    u16 *row;
    s32 j;
    s32 i;

    if (w == 0) {
        return;
    }
    if ((flags & 2) == 0) {
        if ((flags & 1) == 0) {
            screen = (u8 *) G2_GetBG0ScrPtr();
            G2_GetBG0CharPtr();
        } else {
            screen = (u8 *) G2S_GetBG0ScrPtr();
            G2S_GetBG0CharPtr();
        }
    } else {
        if ((flags & 1) == 0) {
            screen = (u8 *) G2_GetBG2ScrPtr();
            G2_GetBG2CharPtr();
        } else {
            screen = (u8 *) G2S_GetBG2ScrPtr();
            G2S_GetBG2CharPtr();
        }
        if (flags & 4) {
            screen += 0x800;
        }
    }
    if (flags & 8) {
        screen = (u8 *) 0x06810000;
    }
    row  = (u16 *) (screen + ((x + (y << 5)) << 1));
    tile = (fill & 1) == 0 ? 0 : 0x7A;
    for (i = 0; i < h; i++) {
        for (j = 0; j < w; j++) {
            row[j] = (u16) tile;
        }
        row += 0x20;
    }
}
