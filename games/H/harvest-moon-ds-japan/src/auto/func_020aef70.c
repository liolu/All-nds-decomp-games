#include "m2c.h"

s32 func_020af644(s32 *, M2C_UNK *, M2C_UNK *);     /* extern */
extern M2C_UNK data_0218a94c;
extern M2C_UNK data_0218a948;
extern M2C_UNK data_0218a944;
extern M2C_UNK data_0218a934;
extern M2C_UNK data_0218a950;
extern M2C_UNK data_0218a93c;
extern M2C_UNK data_0218a938;
extern M2C_UNK data_0218a92c;
extern M2C_UNK data_0218a930;
extern M2C_UNK data_0218a940;

s32 func_020aef70(s16 *arg0) {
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
    if (func_020af644(&sp10, &data_0218a94c, &data_0218a948) == 0) {
        spC = (s32) *arg0;
        if (func_020af644(&spC, &data_0218a944, &data_0218a934) == 0) {
            var_r8 = 0;
        }
    }
    if (var_r8 == 0) {
        sp8 = (s32) *arg0;
        if (func_020af644(&sp8, &data_0218a950, &data_0218a93c) == 0) {
            var_r7 = 0;
        }
    }
    if (var_r7 == 0) {
        sp4 = (s32) *arg0;
        if (func_020af644(&sp4, &data_0218a938, &data_0218a92c) == 0) {
            var_r6 = 0;
        }
    }
    if (var_r6 == 0) {
        sp0 = (s32) *arg0;
        if (func_020af644(&sp0, &data_0218a930, &data_0218a940) == 0) {
            var_r5 = 0;
        }
    }
    return var_r5;
}
