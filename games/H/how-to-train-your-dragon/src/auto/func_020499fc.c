/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204ba0c();              /* extern */

void func_020499fc(void *arg0, void *arg1) {
    s32 var_r0;
    s32 var_r0_2;
    void *var_r1;
    void *var_r1_2;

    var_r0 = 0;
    var_r1 = arg0;
    do {
        var_r0 += 1;
        M2C_FIELD(var_r1, s32 *, 0x48) = (s32) M2C_FIELD(arg1, s32 *, 0);
        M2C_FIELD(var_r1, s32 *, 0x4C) = (s32) M2C_FIELD(arg1, s32 *, 4);
        M2C_FIELD(var_r1, s32 *, 0x50) = (s32) M2C_FIELD(arg1, s32 *, 8);
        var_r1 += 0x210;
    } while (var_r0 < 7);
    var_r0_2 = 0;
    var_r1_2 = arg0;
    do {
        var_r0_2 += 1;
        M2C_FIELD(var_r1_2, s32 *, 0xEB8) = (s32) M2C_FIELD(arg1, s32 *, 0);
        M2C_FIELD(var_r1_2, s32 *, 0xEBC) = (s32) M2C_FIELD(arg1, s32 *, 4);
        M2C_FIELD(var_r1_2, s32 *, 0xEC0) = (s32) M2C_FIELD(arg1, s32 *, 8);
        var_r1_2 += 0x210;
    } while (var_r0_2 < 3);
    func_0204ba0c(arg0 + 0x175C, arg1);
}
