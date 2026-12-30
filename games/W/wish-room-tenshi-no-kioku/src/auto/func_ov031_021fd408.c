#include "m2c.h"

s32 func_02009524();              /* extern */
s32 func_0200983c();                       /* extern */
M2C_UNK func_02027138();             /* extern */
M2C_UNK func_0205a62c();                   /* extern */
M2C_UNK func_0205a748();                   /* extern */
s32 func_ov031_021fda2c();                          /* extern */
M2C_UNK func_ov031_021fded4();                /* extern */
s32 func_ov031_021fdf54();                          /* extern */
extern M2C_UNK data_020fdd40;
extern M2C_UNK data_020fdd5a;
extern M2C_UNK data_020fe4b4;
extern M2C_UNK data_ov031_021fe240;

s32 func_ov031_021fd408(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    switch (M2C_FIELD(arg0, s16 *, 0x5E4)) {
        default:
            break;
        case 0:
            M2C_FIELD(arg0, s16 *, 0x5E4) = (s16) (M2C_FIELD(arg0, s16 *, 0x5E4) + 1);
            break;
        case 1:
            if (func_ov031_021fda2c(arg0) != 0) {
                M2C_FIELD(arg0, s16 *, 0x5E4) = (s16) (M2C_FIELD(arg0, s16 *, 0x5E4) + 1);
            }
            break;
        case 2:
            if (func_ov031_021fdf54() != 0) {
                M2C_FIELD(arg0, s16 *, 0x5E4) = (s16) (M2C_FIELD(arg0, s16 *, 0x5E4) + 1);
            }
            break;
        case 3:
            var_r4 = 1;
            func_0205a748(&data_020fe4b4);
            M2C_FIELD(arg0, s16 *, 0x5E4) = (s16) (M2C_FIELD(arg0, s16 *, 0x5E4) + 1);
            break;
        case 4:
            var_r4 = 3;
            func_0205a62c(&data_020fe4b4);
            M2C_FIELD(arg0, s16 *, 0x5E4) = 0;
            break;
    }
    func_ov031_021fded4(arg0);
    if (func_02009524(&data_020fdd40, 2) != 0) {
        M2C_FIELD(&data_ov031_021fe240, s32 *, 0) = (s32) (M2C_FIELD(&data_ov031_021fe240, s32 *, 0) + 1);
    }
    if (func_02009524(&data_020fdd40, 3) != 0) {
        M2C_FIELD(&data_ov031_021fe240, s32 *, 0) = (s32) (M2C_FIELD(&data_ov031_021fe240, s32 *, 0) - 1);
    }
    if (func_02009524(&data_020fdd40, 0) != 0) {
        M2C_FIELD(&data_ov031_021fe240, s32 *, 4) = (s32) (M2C_FIELD(&data_ov031_021fe240, s32 *, 4) + 1);
    }
    if (func_02009524(&data_020fdd40, 1) != 0) {
        M2C_FIELD(&data_ov031_021fe240, s32 *, 4) = (s32) (M2C_FIELD(&data_ov031_021fe240, s32 *, 4) - 1);
    }
    func_02009524(&data_020fdd40, 8);
    if (func_0200983c(&data_020fdd5a) != 0) {
        func_02027138(arg0 + 0xC, 0);
    }
    func_02027138(arg0 + 0xC, 1);
    return var_r4;
}
