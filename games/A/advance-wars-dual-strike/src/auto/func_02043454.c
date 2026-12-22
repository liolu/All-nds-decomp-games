/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0202562c();                             /* extern */
s32 func_020256cc();                            /* extern */
u8 *func_020268f4();                                /* extern */
s32 func_02042d1c();                                /* extern */
s32 func_02042d80();                             /* extern */
u8 func_02043558();                          /* extern */
u8 func_0204366c();                          /* extern */
u8 func_02043784();                          /* extern */
u8 func_020439c4();                          /* extern */
extern void *data_0218c974;
extern void *data_022cacec;

s32 func_02043454(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    u16 temp_r1_5;
    u8 *var_r4;
    u8 var_r0;

    var_r4  = arg0;
    var_r0  = *var_r4;
    temp_r1 = M2C_FIELD(data_0218c974, u16 *, 2) & 0x20;
    if (temp_r1 != 0) {
        var_r0 = func_020439c4(var_r0, temp_r1);
    }
    temp_r1_2 = M2C_FIELD(data_0218c974, u16 *, 2) & 0x10;
    if (temp_r1_2 != 0) {
        var_r0 = func_02043784(var_r0, temp_r1_2);
    }
    temp_r1_3 = M2C_FIELD(data_0218c974, u16 *, 2) & 0x40;
    if (temp_r1_3 != 0) {
        var_r0                               = func_0204366c(var_r0, temp_r1_3);
        M2C_FIELD(data_022cacec, u8 *, 0x38) = var_r0;
    }
    temp_r1_4 = M2C_FIELD(data_0218c974, u16 *, 2) & 0x80;
    if (temp_r1_4 != 0) {
        var_r0                               = func_02043558(var_r0, temp_r1_4);
        M2C_FIELD(data_022cacec, u8 *, 0x38) = var_r0;
    }
    if (var_r0 != *var_r4) {
        var_r4 = func_020268f4();
    }
    temp_r1_5 = M2C_FIELD(data_0218c974, u16 *, 4);
    if (temp_r1_5 & 1) {
        return func_020256cc(var_r4);
    }
    temp_r0_3 = temp_r1_5 & 2;
    if (temp_r0_3 != 0) {
        return func_0202562c(temp_r0_3);
    }
    temp_r0_2 = temp_r1_5 & 0x400;
    if (temp_r0_2 != 0) {
        return func_02042d80(temp_r0_2);
    }
    temp_r0 = temp_r1_5 & 0x100;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    return func_02042d1c();
}
