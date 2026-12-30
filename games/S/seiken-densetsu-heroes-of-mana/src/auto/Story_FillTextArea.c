/* compiler: 2.0/sp1p5 -flag no-opt_rebuildconditionals */
#include "m2c.h"

extern s32 G2S_GetBG2CharPtr(void);
extern s32 G2S_GetBG2ScrPtr(void);
extern s32 G2_GetBG2CharPtr(void);
extern s32 G2_GetBG2ScrPtr(void);
extern s32 G2_GetBG0ScrPtr(void);
extern s32 G2S_GetBG0ScrPtr(void);
extern s32 G2_GetBG0CharPtr(void);
extern s32 G2S_GetBG0CharPtr(void);

void Story_FillTextArea(s32 x, s32 y, s32 w, s32 h, s32 pal, s32 flags) {
    s32 scr;
    s32 v;
    u16 *p;
    s32 j;
    s32 i;

    if (w == 0) {
        return;
    }
    if (!(flags & 2)) {
        if (!(flags & 1)) {
            scr = G2_GetBG0ScrPtr();
            G2_GetBG0CharPtr();
        } else {
            scr = G2S_GetBG0ScrPtr();
            G2S_GetBG0CharPtr();
        }
    } else {
        if (!(flags & 1)) {
            scr = G2_GetBG2ScrPtr();
            G2_GetBG2CharPtr();
        } else {
            scr = G2S_GetBG2ScrPtr();
            G2S_GetBG2CharPtr();
        }
        if (flags & 4) {
            scr += 0x800;
        }
    }
    if (flags & 8) {
        scr = 0x06810000;
    }
    p = (u16 *) scr + (x + (y << 5));
    if (!(pal & 1)) {
        v = 0;
    } else {
        v = 0x18A;
    }
    for (i = 0; i < h; i++) {
        for (j = 0; j < w; j++) {
            p[j] = v;
        }
        p += 0x20;
    }
}
