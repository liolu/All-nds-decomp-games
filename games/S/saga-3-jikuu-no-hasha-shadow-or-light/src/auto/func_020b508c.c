/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_020b4e80();             /* extern */

s32 func_020b508c(s32 arg0) {
    s32 sp1C;
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 sp4;
    s32 sp0;

    sp0  = 0;
    sp4  = 0;
    sp8  = 0;
    spC  = 0;
    sp10 = 0;
    sp14 = 0;
    sp18 = 0;
    sp1C = 0;
    func_020b4e80(arg0, 6, &sp1C);
    func_020b4e80(arg0, 7, &sp18);
    func_020b4e80(arg0, 8, &sp14);
    func_020b4e80(arg0, 9, &sp10);
    func_020b4e80(arg0, 0xA, &spC);
    func_020b4e80(arg0, 0xB, &sp8);
    func_020b4e80(arg0, 0xC, &sp4);
    func_020b4e80(arg0, 0xD, &sp0);
    if ((sp1C != 0) && (sp18 != 0) && (sp14 != 0) && (sp10 != 0) && (spC != 0) && (sp8 != 0) && (sp4 != 0) && (sp0 != 0)) {
        return 1;
    }
    return 0;
}
