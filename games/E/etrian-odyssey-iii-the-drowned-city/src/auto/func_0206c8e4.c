/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0206c600();                              /* extern */
void *func_0206c9b8();                              /* extern */
s32 func_0206c9c8();                                /* extern */
M2C_UNK func_0206cb00();                            /* extern */
s32 func_0206cd28();                                /* extern */
s32 func_0206cdf0();                                /* extern */
M2C_UNK func_0206cfd4();                            /* extern */
M2C_UNK func_0206d0a4();                            /* extern */
s32 func_0206d150();                                /* extern */

s32 func_0206c8e4(void) {
    s32 var_r5;
    void *temp_r0;
    void *temp_r5;
    void *temp_r5_2;

    var_r5 = 1;
    if (M2C_FIELD(func_0206c600(), u8 *, 0x6B) == 0) {
        return 0;
    }
    if (func_0206c9c8() == 0) {
        var_r5 = 0;
    }
    if (func_0206cd28() == 0) {
        var_r5 = 0;
    }
    if (func_0206cdf0() == 0) {
        var_r5 = 0;
    }
    if (var_r5 != 0) {
        if (func_0206d150() == 1) {
            func_0206d0a4();
            temp_r5                         = func_0206c600();
            M2C_FIELD(temp_r5, s16 *, 0x66) = (s16) M2C_FIELD(func_0206c600(), s16 *, 0x64);
            temp_r5_2                       = func_0206c600();
            M2C_FIELD(temp_r5_2, s16 *, 0x66) =
                (s16) (M2C_FIELD(temp_r5_2, s16 *, 0x66) + M2C_FIELD(func_0206c600(), s16 *, 0x68));
            M2C_FIELD(func_0206c600(), s16 *, 0x68) = 0;
            M2C_FIELD(func_0206c600(), s8 *, 0x6A)  = 0;
            func_0206cb00();
            temp_r0                                 = func_0206c600();
            M2C_FIELD(temp_r0, u8 *, 0x6B)          = (u8) (M2C_FIELD(temp_r0, u8 *, 0x6B) | 4);
            M2C_FIELD(func_0206c600(), s32 *, 4)    = 1;
            M2C_FIELD(func_0206c9b8(), s32 *, 0x3C) = 1;
        } else {
            func_0206cfd4();
        }
    }
    return 0;
}
