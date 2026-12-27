#include "m2c.h"

s32 func_020a8df0(s32 *, M2C_UNK *, M2C_UNK *);     /* extern */
extern M2C_UNK data_0218a0b0;
extern M2C_UNK data_0218a0b4;
extern M2C_UNK data_0218a0b8;
extern M2C_UNK data_0218a0bc;
extern M2C_UNK data_0218a0c0;
extern M2C_UNK data_0218a0c4;
extern M2C_UNK data_0218a0c8;
extern M2C_UNK data_0218a0cc;
extern M2C_UNK data_0218a0d0;
extern M2C_UNK data_0218a0d4;

s32 func_020a8ce8(s16 *arg0) {
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 sp4;
    s32 sp0;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;
    s32 var_r8;

    var_r5 = 1;
    var_r6 = 1;
    var_r7 = 1;
    var_r8 = 1;
    sp10   = (s32) *arg0;
    if (func_020a8df0(&sp10, &data_0218a0b0, &data_0218a0b4) == 0) {
        spC = (s32) *arg0;
        if (func_020a8df0(&spC, &data_0218a0b8, &data_0218a0bc) == 0) {
            var_r8 = 0;
        }
    }
    if (var_r8 == 0) {
        sp8 = (s32) *arg0;
        if (func_020a8df0(&sp8, &data_0218a0c0, &data_0218a0c4) == 0) {
            var_r7 = 0;
        }
    }
    if (var_r7 == 0) {
        sp4 = (s32) *arg0;
        if (func_020a8df0(&sp4, &data_0218a0c8, &data_0218a0cc) == 0) {
            var_r6 = 0;
        }
    }
    if (var_r6 == 0) {
        sp0 = (s32) *arg0;
        if (func_020a8df0(&sp0, &data_0218a0d0, &data_0218a0d4) == 0) {
            var_r5 = 0;
        }
    }
    return var_r5;
}
