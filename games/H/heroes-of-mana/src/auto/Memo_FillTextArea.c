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

void Memo_FillTextArea(s32 x, s32 y, s32 w, s32 h, s32 flags, s32 mode) {
    u16 *p;
    s32 i;
    u16 *scr;
    s32 j;
    s32 val;
    s32 off;

    if (w == 0) {
        return;
    }
    if (!(mode & 2)) {
        if (!(mode & 1)) {
            scr = (u16 *) G2_GetBG0ScrPtr();
            G2_GetBG0CharPtr();
        } else {
            scr = (u16 *) G2S_GetBG0ScrPtr();
            G2S_GetBG0CharPtr();
        }
    } else {
        if (!(mode & 1)) {
            scr = (u16 *) G2_GetBG2ScrPtr();
            G2_GetBG2CharPtr();
        } else {
            scr = (u16 *) G2S_GetBG2ScrPtr();
            G2S_GetBG2CharPtr();
        }
        if (mode & 4) {
            scr += 0x400;
        }
    }
    if (mode & 8) {
        scr = (u16 *) 0x06810000;
    }
    off = x + y * 32;
    if (!(flags & 1)) {
        val = 0;
    } else {
        val = 0x18A;
    }
    p = scr + off;
    for (i = 0; i < h; i++) {
        for (j = 0; j < w; j++) {
            p[j] = val;
        }
        p += 0x20;
    }
}
