#include "m2c.h"

s32 func_02004eb0();                         /* extern */
s32 func_02028090();                                /* extern */
M2C_UNK func_02028160(); /* extern */
M2C_UNK func_0205483c();              /* extern */
M2C_UNK func_0205489c();                /* extern */
s32 func_0209c124();                             /* extern */
s32 func_0209c178();                             /* extern */
M2C_UNK func_020d0218(); /* extern */
extern M2C_UNK data_020f7bdc;

void func_0206bad0(void *arg0) {
    s32 sp4[64];
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_r0;

    var_r0 = func_02004eb0(0x2DC);
    if (var_r0 != 0) {
        var_r0 = func_02028090();
    }
    M2C_FIELD(arg0, s32 *, 0xA4) = var_r0;
    func_02028160(M2C_FIELD(arg0, s32 *, 0xA4), 0, 0, 0, (s32) (s16) M2C_FIELD(arg0, s32 *, 0xB4));
    temp_r4 = func_0209c124(M2C_FIELD(arg0, s32 *, 0xB0));
    func_020d0218(sp4, &data_020f7bdc, temp_r4, func_0209c178(M2C_FIELD(arg0, s32 *, 0xB4)));
    temp_r4_2 = M2C_FIELD(arg0, s32 *, 0xA4);
    func_0205483c(temp_r4_2 + 0x4C, sp4);
    func_0205489c(temp_r4_2 + 0x4C, 1);
}
