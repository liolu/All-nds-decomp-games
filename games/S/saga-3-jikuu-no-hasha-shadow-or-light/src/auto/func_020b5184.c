/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_020b4e80();             /* extern */

s32 func_020b5184(s32 arg0) {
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
    func_020b4e80(arg0, 0xE, &sp1C);
    func_020b4e80(arg0, 0xF, &sp18);
    func_020b4e80(arg0, 0x10, &sp14);
    func_020b4e80(arg0, 0x11, &sp10);
    func_020b4e80(arg0, 0x12, &spC);
    func_020b4e80(arg0, 0x13, &sp8);
    func_020b4e80(arg0, 0x14, &sp4);
    func_020b4e80(arg0, 0x15, &sp0);
    if ((sp1C != 0) && (sp18 != 0) && (sp14 != 0) && (sp10 != 0) && (spC != 0) && (sp8 != 0) && (sp4 != 0) && (sp0 != 0)) {
        return 1;
    }
    return 0;
}
