#include "m2c.h"

s32 func_02004e98();                         /* extern */
s32 func_02028170();                                /* extern */
M2C_UNK func_02028240(); /* extern */
M2C_UNK func_02054cbc();              /* extern */
M2C_UNK func_02054d1c();                /* extern */
s32 func_0209c12c();                             /* extern */
s32 func_0209c180();                             /* extern */
M2C_UNK func_020d0504(); /* extern */
extern M2C_UNK data_020f83d0;

void func_0206bf4c(void *arg0) {
    s32 sp4[64];
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_r0;

    var_r0 = func_02004e98(0x2DC);
    if (var_r0 != 0) {
        var_r0 = func_02028170();
    }
    M2C_FIELD(arg0, s32 *, 0xA4) = var_r0;
    func_02028240(M2C_FIELD(arg0, s32 *, 0xA4), 0, 0, 0, (s32) (s16) M2C_FIELD(arg0, s32 *, 0xB4));
    temp_r4 = func_0209c12c(M2C_FIELD(arg0, s32 *, 0xB0));
    func_020d0504(sp4, &data_020f83d0, temp_r4, func_0209c180(M2C_FIELD(arg0, s32 *, 0xB4)));
    temp_r4_2 = M2C_FIELD(arg0, s32 *, 0xA4);
    func_02054cbc(temp_r4_2 + 0x4C, sp4);
    func_02054d1c(temp_r4_2 + 0x4C, 1);
}
