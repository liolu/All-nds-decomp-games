/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02010b90();                    /* extern */
s32 func_02014698();                             /* extern */
M2C_UNK func_02021030();                    /* extern */
M2C_UNK func_020215e8();                    /* extern */
s32 func_020c2630();                        /* extern */

void func_0209d784(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r5;
    s32 temp_r7;

    func_02010b90(0);
    func_02010b90(1, arg2);
    if (arg3 != 0) {
        func_020215e8(M2C_FIELD(arg0, s32 *, 0x84C), 0x3E);
        temp_r5 = M2C_FIELD(arg0, s32 *, 0x844);
        func_02021030(temp_r5, func_020c2630((func_02014698(temp_r5 + 0xA0) - 1) * arg1, arg2));
        return;
    }
    func_020215e8(M2C_FIELD(arg0, s32 *, 0x850), 0x3E);
    temp_r7 = M2C_FIELD(arg0, s32 *, 0x848);
    func_02021030(temp_r7, func_020c2630((func_02014698(M2C_FIELD(arg0, s32 *, 0x844) + 0xA0) - 1) * arg1, arg2));
}
