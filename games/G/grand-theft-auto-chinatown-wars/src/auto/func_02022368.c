/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff9590();                  /* extern */
s32 func_02021ee8();                             /* extern */
s32 func_02022fac();       /* extern */
M2C_UNK func_02023274();                            /* extern */
M2C_UNK func_020235a4();                    /* extern */
extern M2C_UNK data_021de1f8;

void func_02022368(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    s32 sp8;
    s32 sp4;
    s32 temp_r0;

    func_02021ee8();
    func_02023274();
    temp_r0 = func_01ff9590(&data_021de1f8, 0x1C);
    sp4     = temp_r0;
    if (temp_r0 != 0) {
        sp8 = *arg2;
        sp4 = func_02022fac(temp_r0, arg1, &sp8, arg3, 2);
    }
    func_020235a4(func_02021ee8(arg0), sp4);
}
