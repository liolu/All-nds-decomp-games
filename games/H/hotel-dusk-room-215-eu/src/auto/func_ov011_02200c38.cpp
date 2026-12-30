#include "m2c.h"
extern "C" {
M2C_UNK func_0200b174(...);
M2C_UNK func_02027530(...);
s32 func_02028828(...);
M2C_UNK func_0204e0e8(...);
M2C_UNK func_0205ae60(...);
M2C_UNK func_0205b740(...);
M2C_UNK func_02065b70(...);
s32 func_02098d00(...);
M2C_UNK func_0209a500(...);
s32 func_ov011_02201118(...);
s32 func_ov011_022028c0(...);
M2C_UNK func_ov011_02202948(...);
M2C_UNK func_ov011_02202bd4(...);
s32 func_ov011_02207d4c(...);
s32 func_ov011_02207e4c(...);
extern M2C_UNK data_02100d0c;
extern M2C_UNK data_02101494;
extern M2C_UNK data_02102d5c;
extern M2C_UNK data_02102e5c;
extern M2C_UNK data_02107b98;
extern M2C_UNK data_02113694;

s32 func_ov011_02200c38(s8 *arg0, s32 arg1, s32 arg2) {
    s32 var_r4;

    var_r4 = (s32) (0);
    func_02065b70(arg0);
    if (M2C_FIELD(arg0, s16 *, 0xC58) != 0) {
        if (func_02098d00(&data_02107b98) != 0) {
            func_0209a500(&data_02113694, 0);
        }
        M2C_FIELD(&data_02102e5c, s16 *, 0x7A)  = (s16) (0);
        M2C_FIELD(&data_02102e5c, s16 *, 0x7C)  = (s16) (0);
        M2C_FIELD(arg0, s16 *, 0xC58)           = (s16) (0);
        M2C_FIELD(&data_02102d5c, s32 *, 0x5CC) = (s32) (0);
        func_0204e0e8(&data_02102d5c, 1);
        func_0205ae60(&data_02101494);
        func_0205b740(&data_02101494, 0, 0);
        func_0205b740(&data_02101494, 1, 0);
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x500) > -0x3000) {
        func_ov011_02202948(arg0);
    } else {
        func_ov011_02202bd4(arg0);
    }
    if (M2C_FIELD(arg0, s32 *, 0xB30) == 0) {
        switch (M2C_FIELD(arg0, s16 *, 0x2AC)) {
            default:
                break;
            case 0:
                M2C_FIELD(arg0, s16 *, 0x2AC) = (s16) (1);
                break;
            case 1:
                var_r4 = (s32) (func_ov011_02207d4c(arg0));
                break;
            case 2:
                var_r4 = (s32) (func_ov011_02201118(arg0));
                break;
            case 3:
                var_r4 = (s32) (func_ov011_022028c0(arg0));
                break;
        }
    }
    if ((func_02028828(arg0 + 0xC, 0) != 0) && (M2C_FIELD(arg0, s16 *, 0x2AC) != 3)) {
        func_02027530(arg0 + 0xC, -1);
        M2C_FIELD(arg0, s16 *, 0x2AC) = (s16) (3);
        M2C_FIELD(arg0, s16 *, 0x2AE) = (s16) (0);
    } else if (func_ov011_02207e4c(arg0) != 0) {
        func_0200b174(&data_02100d0c);
        if (func_02098d00(&data_02107b98) != 0) {
            func_0209a500(&data_02113694, 2);
        }
        var_r4 = (s32) (1);
    }
    return (s32) (var_r4);
}
}
