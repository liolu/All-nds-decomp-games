/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0202639c();                              /* extern */
u8 *func_020268f4();                              /* extern */
s32 func_02080c00();                            /* extern */
s32 func_02080c14();                             /* extern */
extern void *data_0218c974;

s32 func_02080b54(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    u16 temp_r1;
    u8 *var_r5;
    u8 var_r4;

    var_r5 = arg0;
    var_r4 = *var_r5;
    if (M2C_FIELD(data_0218c974, u16 *, 2) & 0xC0) {
        do {
            if (var_r4 == 0) {
                var_r4 = 1;
            } else {
                var_r4 = 0;
            }
        } while (func_0202639c(var_r4) == 0);
    }
    if (var_r4 != *var_r5) {
        var_r5 = func_020268f4(var_r4);
    }
    temp_r1   = M2C_FIELD(data_0218c974, u16 *, 4);
    temp_r0_2 = temp_r1 & 2;
    if (temp_r0_2 != 0) {
        return func_02080c14(temp_r0_2);
    }
    temp_r0 = temp_r1 & 1;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    return func_02080c00(var_r5);
}
