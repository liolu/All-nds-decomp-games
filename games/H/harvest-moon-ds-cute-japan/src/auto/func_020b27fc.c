#include "m2c.h"

s32 func_020b2ed4(s32 *, M2C_UNK *, M2C_UNK *);     /* extern */
extern M2C_UNK data_021922a8;
extern M2C_UNK data_021922a4;
extern M2C_UNK data_021922a0;
extern M2C_UNK data_02192290;
extern M2C_UNK data_021922ac;
extern M2C_UNK data_02192298;
extern M2C_UNK data_02192294;
extern M2C_UNK data_02192288;
extern M2C_UNK data_0219228c;
extern M2C_UNK data_0219229c;

s32 func_020b27fc(s16 *arg0) {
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
    if (func_020b2ed4(&sp10, &data_021922a8, &data_021922a4) == 0) {
        spC = (s32) *arg0;
        if (func_020b2ed4(&spC, &data_021922a0, &data_02192290) == 0) {
            var_r8 = 0;
        }
    }
    if (var_r8 == 0) {
        sp8 = (s32) *arg0;
        if (func_020b2ed4(&sp8, &data_021922ac, &data_02192298) == 0) {
            var_r7 = 0;
        }
    }
    if (var_r7 == 0) {
        sp4 = (s32) *arg0;
        if (func_020b2ed4(&sp4, &data_02192294, &data_02192288) == 0) {
            var_r6 = 0;
        }
    }
    if (var_r6 == 0) {
        sp0 = (s32) *arg0;
        if (func_020b2ed4(&sp0, &data_0219228c, &data_0219229c) == 0) {
            var_r5 = 0;
        }
    }
    return var_r5;
}
