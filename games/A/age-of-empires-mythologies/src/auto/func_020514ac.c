/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204f170();     /* extern */

void func_020514ac(void *arg0) {
    s32 temp_r1;
    s32 temp_r3;
    s32 var_r1;
    s32 var_r3;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x34);
    if (temp_r1 == 0) {
        var_r1 = 0xFFFFD8F0;
    } else {
        var_r1 = 0 - (M2C_FIELD(arg0, s32 *, 0x30) - temp_r1);
    }
    temp_r3 = M2C_FIELD(arg0, s32 *, 0x84);
    if (temp_r3 == 0) {
        var_r3 = 0xFFFFD8F0;
    } else {
        var_r3 = 0 - (M2C_FIELD(arg0, s32 *, 0x80) - temp_r3);
    }
    func_0204f170(M2C_FIELD(arg0, s32 *, 0x1C), var_r1, M2C_FIELD(arg0, s32 *, 0x54), var_r3, M2C_FIELD(arg0, s32 *, 0xA4));
}
