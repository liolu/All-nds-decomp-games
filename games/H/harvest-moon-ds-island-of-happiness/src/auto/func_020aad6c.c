#include "m2c.h"

M2C_UNK func_0208eb9c();       /* extern */
s32 func_0208ec40();                             /* extern */
M2C_UNK func_020aae3c();                 /* extern */

void func_020aad6c(void *arg0) {
    s32 temp_r0;
    s32 var_r5;
    void *var_r6;

    var_r5 = 0;
    var_r6 = arg0;
    do {
        if (M2C_FIELD(var_r6, u8 *, 0x24) != 0) {
            if ((M2C_FIELD(var_r6, u8 *, 0x18) != 0) &&
                (func_0208ec40(M2C_FIELD(var_r6, s32 *, 0x14)) <= (s32) M2C_FIELD(var_r6, s32 *, 0x1C))) {
                temp_r0 = M2C_FIELD(var_r6, s32 *, 0x20);
                if (temp_r0 <= 0) {
                    M2C_FIELD(var_r6, u8 *, 0x18) = 0U;
                } else {
                    M2C_FIELD(var_r6, s32 *, 0x20) = (s32) (temp_r0 - 1);
                }
            } else {
                func_0208eb9c(M2C_FIELD(var_r6, s32 *, 0x14), 0, -1);
            }
            if (func_0208ec40(M2C_FIELD(var_r6, s32 *, 0x14)) <= -0x10) {
                func_020aae3c(arg0, var_r5);
            }
        }
        var_r5 += 1;
        var_r6 += 0x14;
    } while (var_r5 < 0xE);
}
