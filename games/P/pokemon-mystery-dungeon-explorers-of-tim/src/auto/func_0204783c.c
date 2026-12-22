#include "m2c.h"

extern s16 data_02094274;
extern s16 data_02094278;
extern s16 data_0209429c;
extern s16 data_020942a8;

s32 func_0204783c(s32 arg0, s32 arg1) {
    s32 var_r3;

    var_r3 = 1;
    if ((arg0 == 0xEE) && (arg1 < (s32) data_02094278)) {
        var_r3 = 0;
    }
    if ((arg0 == 0xEF) && (arg1 < (s32) data_0209429c)) {
        var_r3 = 0;
    }
    if ((arg0 == 0x110) && (arg1 < (s32) data_02094274)) {
        var_r3 = 0;
    }
    if ((arg0 == 0x21A) && (arg1 < (s32) data_020942a8)) {
        var_r3 = 0;
    }
    return var_r3;
}
