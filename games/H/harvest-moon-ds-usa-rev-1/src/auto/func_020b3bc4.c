#include "m2c.h"

s32 func_020b3ccc(s32 *, M2C_UNK *, M2C_UNK *);     /* extern */
extern M2C_UNK data_02195184;
extern M2C_UNK data_02195188;
extern M2C_UNK data_0219518c;
extern M2C_UNK data_02195190;
extern M2C_UNK data_02195194;
extern M2C_UNK data_02195198;
extern M2C_UNK data_0219519c;
extern M2C_UNK data_021951a0;
extern M2C_UNK data_021951a4;
extern M2C_UNK data_021951a8;

s32 func_020b3bc4(s16 *arg0) {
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
    if (func_020b3ccc(&sp10, &data_02195184, &data_02195188) == 0) {
        spC = (s32) *arg0;
        if (func_020b3ccc(&spC, &data_0219518c, &data_02195190) == 0) {
            var_r8 = 0;
        }
    }
    if (var_r8 == 0) {
        sp8 = (s32) *arg0;
        if (func_020b3ccc(&sp8, &data_02195194, &data_02195198) == 0) {
            var_r7 = 0;
        }
    }
    if (var_r7 == 0) {
        sp4 = (s32) *arg0;
        if (func_020b3ccc(&sp4, &data_0219519c, &data_021951a0) == 0) {
            var_r6 = 0;
        }
    }
    if (var_r6 == 0) {
        sp0 = (s32) *arg0;
        if (func_020b3ccc(&sp0, &data_021951a4, &data_021951a8) == 0) {
            var_r5 = 0;
        }
    }
    return var_r5;
}
