/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0202562c();                                /* extern */
M2C_UNK func_020268f4();                            /* extern */
u8 func_0206f3ec();                          /* extern */
u8 func_0206f440();                          /* extern */
M2C_UNK func_0206f530();                     /* extern */
M2C_UNK func_0206f58c();                     /* extern */
M2C_UNK func_0206f644();                     /* extern */
extern void *data_0218c974;

s32 func_0206f324(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r1_2;
    u8 var_r0;

    var_r0  = *arg0;
    temp_r1 = M2C_FIELD(data_0218c974, u16 *, 2) & 0x20;
    if (temp_r1 != 0) {
        var_r0 = func_0206f440(var_r0, temp_r1);
    }
    temp_r1_2 = M2C_FIELD(data_0218c974, u16 *, 2) & 0x10;
    if (temp_r1_2 != 0) {
        var_r0 = func_0206f3ec(var_r0, temp_r1_2);
    }
    if (var_r0 != *arg0) {
        func_020268f4();
    }
    if (M2C_FIELD(data_0218c974, u16 *, 2) & 0x40) {
        func_0206f644(0);
    }
    if (M2C_FIELD(data_0218c974, u16 *, 2) & 0x80) {
        func_0206f58c(0);
    }
    if (M2C_FIELD(data_0218c974, u16 *, 4) & 0x100) {
        func_0206f530(0);
    }
    temp_r0 = M2C_FIELD(data_0218c974, u16 *, 4) & 2;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    return func_0202562c();
}
