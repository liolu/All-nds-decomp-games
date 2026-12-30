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

void SaveSelect_ClearTextTilemapRect(s32 x, s32 y, s32 w, s32 h, s32 fill, s32 flags) {
    s32 v;
    u8 *base;
    u16 *p;
    s32 j;
    s32 i;

    if (w == 0) {
        return;
    }
    if ((flags & 2) == 0) {
        if ((flags & 1) == 0) {
            base = (u8 *) G2_GetBG0ScrPtr();
            G2_GetBG0CharPtr();
        } else {
            base = (u8 *) G2S_GetBG0ScrPtr();
            G2S_GetBG0CharPtr();
        }
    } else {
        if ((flags & 1) == 0) {
            base = (u8 *) G2_GetBG2ScrPtr();
            G2_GetBG2CharPtr();
        } else {
            base = (u8 *) G2S_GetBG2ScrPtr();
            G2S_GetBG2CharPtr();
        }
        if (flags & 4) {
            base += 0x800;
        }
    }
    if (flags & 8) {
        base = (u8 *) 0x06810000;
    }
    p = (u16 *) (base + ((x + (y << 5)) << 1));
    v = (fill & 1) == 0 ? 0 : 0x7A;
    for (i = 0; i < h; i++) {
        for (j = 0; j < w; j++) {
            p[j] = (u16) v;
        }
        p += 0x20;
    }
}
