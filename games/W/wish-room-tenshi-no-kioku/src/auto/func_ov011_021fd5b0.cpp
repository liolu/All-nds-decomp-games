#include "m2c.h"
extern "C" {
M2C_UNK func_0200b0c8(...);
M2C_UNK func_020265b8(...);
s32 func_0202786c(...);
M2C_UNK func_0204d900(...);
M2C_UNK func_0205a62c(...);
M2C_UNK func_0205af0c(...);
M2C_UNK func_02065134(...);
s32 func_02097358(...);
M2C_UNK func_020989c4(...);
s32 func_ov011_021fda90(...);
s32 func_ov011_021ff238(...);
M2C_UNK func_ov011_021ff2c0(...);
M2C_UNK func_ov011_021ff54c(...);
s32 func_ov011_022046c4(...);
s32 func_ov011_022047c4(...);
extern M2C_UNK data_020fdd18;
extern M2C_UNK data_020fe4b4;
extern M2C_UNK data_020ffd7c;
extern M2C_UNK data_020ffe7c;
extern M2C_UNK data_02104738;
extern M2C_UNK data_0211020c;

s32 func_ov011_021fd5b0(s8 *arg0, s32 arg1, s32 arg2) {
    s32 var_r4;

    var_r4 = (s32) (0);
    func_02065134(arg0);
    if (M2C_FIELD(arg0, s16 *, 0xC58) != 0) {
        if (func_02097358(&data_02104738) != 0) {
            func_020989c4(&data_0211020c, 0);
        }
        M2C_FIELD(&data_020ffe7c, s16 *, 0x7A)  = (s16) (0);
        M2C_FIELD(&data_020ffe7c, s16 *, 0x7C)  = (s16) (0);
        M2C_FIELD(arg0, s16 *, 0xC58)           = (s16) (0);
        M2C_FIELD(&data_020ffd7c, s32 *, 0x5CC) = (s32) (0);
        func_0204d900(&data_020ffd7c, 1);
        func_0205a62c(&data_020fe4b4);
        func_0205af0c(&data_020fe4b4, 0, 0);
        func_0205af0c(&data_020fe4b4, 1, 0);
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x500) > -0x3000) {
        func_ov011_021ff2c0(arg0);
    } else {
        func_ov011_021ff54c(arg0);
    }
    if (M2C_FIELD(arg0, s32 *, 0xB30) == 0) {
        switch (M2C_FIELD(arg0, s16 *, 0x2AC)) {
            default:
                break;
            case 0:
                M2C_FIELD(arg0, s16 *, 0x2AC) = (s16) (1);
                break;
            case 1:
                var_r4 = (s32) (func_ov011_022046c4(arg0));
                break;
            case 2:
                var_r4 = (s32) (func_ov011_021fda90(arg0));
                break;
            case 3:
                var_r4 = (s32) (func_ov011_021ff238(arg0));
                break;
        }
    }
    if ((func_0202786c(arg0 + 0xC, 0) != 0) && (M2C_FIELD(arg0, s16 *, 0x2AC) != 3)) {
        func_020265b8(arg0 + 0xC, -1);
        M2C_FIELD(arg0, s16 *, 0x2AC) = (s16) (3);
        M2C_FIELD(arg0, s16 *, 0x2AE) = (s16) (0);
    } else if (func_ov011_022047c4(arg0) != 0) {
        func_0200b0c8(&data_020fdd18);
        if (func_02097358(&data_02104738) != 0) {
            func_020989c4(&data_0211020c, 2);
        }
        var_r4 = (s32) (1);
    }
    return (s32) (var_r4);
}
}
