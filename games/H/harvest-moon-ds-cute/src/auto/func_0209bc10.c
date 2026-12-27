#include "m2c.h"

s32 func_0209bd18(s32 *, M2C_UNK *, M2C_UNK *);     /* extern */
extern M2C_UNK data_02176274;
extern M2C_UNK data_02176278;
extern M2C_UNK data_0217627c;
extern M2C_UNK data_02176280;
extern M2C_UNK data_02176284;
extern M2C_UNK data_02176288;
extern M2C_UNK data_0217628c;
extern M2C_UNK data_02176290;
extern M2C_UNK data_02176294;
extern M2C_UNK data_02176298;

s32 func_0209bc10(s16 *arg0) {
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
    if (func_0209bd18(&sp10, &data_02176274, &data_02176278) == 0) {
        spC = (s32) *arg0;
        if (func_0209bd18(&spC, &data_0217627c, &data_02176280) == 0) {
            var_r8 = 0;
        }
    }
    if (var_r8 == 0) {
        sp8 = (s32) *arg0;
        if (func_0209bd18(&sp8, &data_02176284, &data_02176288) == 0) {
            var_r7 = 0;
        }
    }
    if (var_r7 == 0) {
        sp4 = (s32) *arg0;
        if (func_0209bd18(&sp4, &data_0217628c, &data_02176290) == 0) {
            var_r6 = 0;
        }
    }
    if (var_r6 == 0) {
        sp0 = (s32) *arg0;
        if (func_0209bd18(&sp0, &data_02176294, &data_02176298) == 0) {
            var_r5 = 0;
        }
    }
    return var_r5;
}
