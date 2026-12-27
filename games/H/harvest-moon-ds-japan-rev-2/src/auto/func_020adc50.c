#include "m2c.h"

s32 func_020ae324(s32 *, M2C_UNK *, M2C_UNK *);     /* extern */
extern M2C_UNK data_02188d4c;
extern M2C_UNK data_02188d48;
extern M2C_UNK data_02188d44;
extern M2C_UNK data_02188d2c;
extern M2C_UNK data_02188d50;
extern M2C_UNK data_02188d3c;
extern M2C_UNK data_02188d38;
extern M2C_UNK data_02188d40;
extern M2C_UNK data_02188d30;
extern M2C_UNK data_02188d34;

s32 func_020adc50(s16 *arg0) {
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
    if (func_020ae324(&sp10, &data_02188d4c, &data_02188d48) == 0) {
        spC = (s32) *arg0;
        if (func_020ae324(&spC, &data_02188d44, &data_02188d2c) == 0) {
            var_r8 = 0;
        }
    }
    if (var_r8 == 0) {
        sp8 = (s32) *arg0;
        if (func_020ae324(&sp8, &data_02188d50, &data_02188d3c) == 0) {
            var_r7 = 0;
        }
    }
    if (var_r7 == 0) {
        sp4 = (s32) *arg0;
        if (func_020ae324(&sp4, &data_02188d38, &data_02188d40) == 0) {
            var_r6 = 0;
        }
    }
    if (var_r6 == 0) {
        sp0 = (s32) *arg0;
        if (func_020ae324(&sp0, &data_02188d30, &data_02188d34) == 0) {
            var_r5 = 0;
        }
    }
    return var_r5;
}
