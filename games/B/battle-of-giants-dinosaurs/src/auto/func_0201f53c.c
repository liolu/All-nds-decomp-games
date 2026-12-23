/* compiler: 2.0/sp1p5 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_0200522c();                   /* extern */
M2C_UNK func_ov001_020f1164();              /* extern */
M2C_UNK func_ov001_020f1184();             /* extern */

void func_0201f53c(s32 arg0, s32 arg1) {
    s8 sp0;
    u32 var_r6;

    func_ov001_020f1184(arg1, arg0 + 4);
    var_r6 = 0;
    sp0    = 0;
    do {
        func_ov001_020f1184(arg1, &sp0);
        func_0200522c(arg0 + 5 + var_r6, &sp0);
        var_r6 += 1;
    } while (var_r6 < 3U);
    func_ov001_020f1184(arg1, arg0 + 9);
    func_ov001_020f1164(arg1, arg0 + 0xC);
    func_ov001_020f1164(arg1, arg0 + 0x18);
    func_ov001_020f1184(arg1, arg0 + 0xA);
    func_ov001_020f1164(arg1, arg0 + 0x10);
    func_ov001_020f1164(arg1, arg0 + 0x1C);
    func_ov001_020f1184(arg1, arg0 + 0xB);
    func_ov001_020f1184(arg1, arg0 + 8);
    func_ov001_020f1164(arg1, arg0 + 0x14);
    func_ov001_020f1164(arg1, arg0 + 0x20);
    func_ov001_020f1184(arg1, arg0 + 0x24);
}
