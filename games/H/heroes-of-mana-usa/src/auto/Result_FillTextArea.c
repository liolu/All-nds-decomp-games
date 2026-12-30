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

void Result_FillTextArea(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    u8 *scr;
    u8 *row;
    s32 val;
    s32 x;
    s32 y;
    if (arg2 == 0) {
        return;
    }
    if (!(arg5 & 2)) {
        if (!(arg5 & 1)) {
            scr = G2_GetBG0ScrPtr();
            G2_GetBG0CharPtr();
        } else {
            scr = G2S_GetBG0ScrPtr();
            G2S_GetBG0CharPtr();
        }
    } else {
        if (!(arg5 & 1)) {
            scr = G2_GetBG2ScrPtr();
            G2_GetBG2CharPtr();
        } else {
            scr = G2S_GetBG2ScrPtr();
            G2S_GetBG2CharPtr();
        }
        if (arg5 & 4) {
            scr += 0x800;
        }
    }
    row = scr + (arg0 + (arg1 << 5)) * 2;
    if ((arg4 & 1) == 0) {
        val = 0;
    } else {
        val = 0x1A3;
    }
    for (y = 0; y < arg3; y++) {
        for (x = 0; x < arg2; x++) {
            ((u16 *) row)[x] = val;
        }
        row += 0x40;
    }
}
