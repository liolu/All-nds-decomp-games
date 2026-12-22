/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0202562c();                                /* extern */
s32 func_020256cc();                            /* extern */
u8 *func_020268f4();                                /* extern */
u8 func_0208ca48();                          /* extern */
u8 func_0208caa4();                          /* extern */
u8 func_0208cb00();                          /* extern */
u8 func_0208cbd4();                          /* extern */
extern void *data_0218c974;
extern u8 *data_022cc704;

s32 func_0208c96c(u8 *arg0) {
    s32 temp_r0;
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
        var_r0 = func_0208cbd4(var_r0, temp_r1);
    }
    temp_r1_2 = M2C_FIELD(data_0218c974, u16 *, 2) & 0x10;
    if (temp_r1_2 != 0) {
        var_r0 = func_0208cb00(var_r0, temp_r1_2);
    }
    temp_r1_3 = M2C_FIELD(data_0218c974, u16 *, 2) & 0x40;
    if (temp_r1_3 != 0) {
        var_r0         = func_0208caa4(var_r0, temp_r1_3);
        *data_022cc704 = var_r0;
    }
    temp_r1_4 = M2C_FIELD(data_0218c974, u16 *, 2) & 0x80;
    if (temp_r1_4 != 0) {
        var_r0         = func_0208ca48(var_r0, temp_r1_4);
        *data_022cc704 = var_r0;
    }
    if (var_r0 != *var_r4) {
        var_r4 = func_020268f4();
    }
    temp_r1_5 = M2C_FIELD(data_0218c974, u16 *, 4);
    if (temp_r1_5 & 1) {
        return func_020256cc(var_r4);
    }
    temp_r0 = temp_r1_5 & 2;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    return func_0202562c();
}
