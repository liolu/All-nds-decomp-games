/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020c330c();                            /* extern */
M2C_UNK func_020c3360();             /* extern */

s32 func_020c329c(s32 arg0) {
    s32 sp0;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r4;

    sp0 = 0xFF;
    func_020c330c();
    func_020c3360(&sp0, arg0 + 4, arg0 + 5);
    func_020c3360(&sp0, arg0 + 5, arg0 + 6);
    func_020c3360(&sp0, arg0 + 6, arg0 + 7);
    temp_r1 = arg0 + 7;
    func_020c3360(&sp0, temp_r1, temp_r1 + 1);
    temp_r1_2 = arg0 + 8;
    func_020c3360(&sp0, temp_r1_2, temp_r1_2 + 1);
    temp_r1_3 = arg0 + 9;
    func_020c3360(&sp0, temp_r1_3, temp_r1_3 + 1);
    temp_r4 = arg0 + 0xC;
    func_020c3360(&sp0, temp_r4, temp_r4 + 0x18);
    return sp0;
}
