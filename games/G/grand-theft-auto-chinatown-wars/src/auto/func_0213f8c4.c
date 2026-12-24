/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02136e14();               /* extern */
M2C_UNK func_02136ea8();               /* extern */

void func_0213f8c4(void *arg0, u32 arg1, u32 arg2, s32 arg3) {
    u32 temp_r0;
    u32 temp_r1;
    u32 var_r2;
    u32 var_r4;

    var_r2 = arg2;
    var_r4 = arg1;
    if (var_r4 < 0x4000U) {
        var_r4 = 0x4000;
    }
    if (var_r2 > 0x8000U) {
        var_r2 = 0x8000;
    }
    temp_r1 = M2C_FIELD(arg0, u32 *, 0);
    if (var_r4 < temp_r1) {
        var_r4 = temp_r1;
    }
    temp_r0 = temp_r1 + M2C_FIELD(arg0, s32 *, 0xC);
    if (var_r2 > temp_r0) {
        var_r2 = temp_r0;
    }
    if (var_r4 < var_r2) {
        if (arg3 != 0) {
            func_02136e14(M2C_FIELD(arg0, s32 *, 8) + var_r4, 0, var_r2 - var_r4);
            return;
        }
        func_02136ea8(M2C_FIELD(arg0, s32 *, 4) + var_r4, M2C_FIELD(arg0, s32 *, 8) + var_r4, var_r2 - var_r4);
    }
}
