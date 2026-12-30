#include "m2c.h"

s32 func_02004e88();                         /* extern */
s32 func_02028b08();                                /* extern */
M2C_UNK func_02028bd8(); /* extern */
M2C_UNK func_02055190();              /* extern */
M2C_UNK func_020551f0();                /* extern */
s32 func_0209dbd0();                             /* extern */
s32 func_0209dc24();                             /* extern */
M2C_UNK func_020d066c(); /* extern */
extern M2C_UNK data_020f7b08;

void func_0206c6c8(void *arg0) {
    s32 sp4[64];
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_r0;

    var_r0 = func_02004e88(0x2DC);
    if (var_r0 != 0) {
        var_r0 = func_02028b08();
    }
    M2C_FIELD(arg0, s32 *, 0xA4) = var_r0;
    func_02028bd8(M2C_FIELD(arg0, s32 *, 0xA4), 0, 0, 0, (s32) (s16) M2C_FIELD(arg0, s32 *, 0xB4));
    temp_r4 = func_0209dbd0(M2C_FIELD(arg0, s32 *, 0xB0));
    func_020d066c(sp4, &data_020f7b08, temp_r4, func_0209dc24(M2C_FIELD(arg0, s32 *, 0xB4)));
    temp_r4_2 = M2C_FIELD(arg0, s32 *, 0xA4);
    func_02055190(temp_r4_2 + 0x4C, sp4);
    func_020551f0(temp_r4_2 + 0x4C, 1);
}
