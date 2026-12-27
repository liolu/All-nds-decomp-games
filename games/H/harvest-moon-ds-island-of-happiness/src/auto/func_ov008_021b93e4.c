#include "m2c.h"

M2C_UNK func_02000b9c();                         /* extern */
s32 func_ov008_021cd41c();                   /* extern */
M2C_UNK func_ov008_021cdc30();               /* extern */
s32 func_ov008_021cdeb8();                          /* extern */
M2C_UNK func_ov008_021cf5c8(); /* extern */
extern M2C_UNK func_ov008_021be1d8;
extern M2C_UNK func_ov008_021be1ec;
extern M2C_UNK func_ov008_021be208;
extern M2C_UNK func_ov008_021be220;

s32 func_ov008_021b93e4(M2C_UNK arg0) {
    s32 temp_r4;
    s32 var_r0;
    s32 var_r5;

    var_r5 = 0;
    func_02000b9c(0x02000C50);
    temp_r4 = func_ov008_021cd41c(arg0);
    if (func_ov008_021cdeb8() != 0) {
        func_ov008_021cdc30(arg0);
        var_r5 = 1;
    }
    if (temp_r4 < 0) {
        if (var_r5 != 0) {
            var_r0 = 2;
        } else {
            var_r0 = 3;
        }
        return var_r0;
    }
    if (var_r5 != 0) {
        return 1;
    }
    func_ov008_021cf5c8(&func_ov008_021be1d8, &func_ov008_021be208, &func_ov008_021be1ec, &func_ov008_021be220);
    return 0;
}
