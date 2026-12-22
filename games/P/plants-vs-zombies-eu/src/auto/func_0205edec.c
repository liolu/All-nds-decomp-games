/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_01ff94b8();                        /* extern */
s32 func_02055248();                          /* extern */
s32 func_020676f4();                          /* extern */
s32 func_0206e78c();                          /* extern */
s32 func_0206f2ac();                     /* extern */
s32 func_0206f2c8();                     /* extern */

s32 func_0205edec(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_r0;
    s32 var_r0_2;
    void *temp_r0;
    void *temp_r0_2;

    if (func_0206e78c(M2C_FIELD(arg0, void **, 0xB8)) == 0) {
        return 0;
    }
    temp_r4   = func_02055248(arg0);
    temp_r4_2 = func_01ff94b8((M2C_FIELD(M2C_FIELD(arg0, void **, 0x198), s32 *, 0xAC) + 1) * func_020676f4(arg0), temp_r4);
    temp_r0   = M2C_FIELD(arg0, void **, 0xB8);
    if (func_0206f2ac(temp_r0, M2C_FIELD(temp_r0, s32 *, 0x658)) != 0) {
        var_r0_2 = 1;
        if (temp_r4_2 < 5) {
            var_r0_2 = 0;
        }
        return var_r0_2;
    }
    temp_r0_2 = M2C_FIELD(arg0, void **, 0xB8);
    if (func_0206f2c8(temp_r0_2, M2C_FIELD(temp_r0_2, s32 *, 0x658)) != 0) {
        var_r0 = 1;
        if (temp_r4_2 < 0xA) {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
