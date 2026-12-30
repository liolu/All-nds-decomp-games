#include "m2c.h"
extern "C" {
M2C_UNK func_0200afb0(...);
M2C_UNK func_02026ed4(...);
s32 func_02028204(...);
M2C_UNK func_0204dd7c(...);
M2C_UNK func_0205ab04(...);
M2C_UNK func_0205b3e4(...);
M2C_UNK func_02065848(...);
s32 func_02098c64(...);
M2C_UNK func_0209a464(...);
s32 func_ov011_021fe504(...);
s32 func_ov011_021ffcbc(...);
M2C_UNK func_ov011_021ffd44(...);
M2C_UNK func_ov011_021fffd0(...);
s32 func_ov011_02205148(...);
s32 func_ov011_02205248(...);
extern M2C_UNK data_020fdc6c;
extern M2C_UNK data_020fe3f8;
extern M2C_UNK data_020ffcc0;
extern M2C_UNK data_020ffdc0;
extern M2C_UNK data_02104afc;
extern M2C_UNK data_021105f8;

s32 func_ov011_021fe024(s8 *arg0, s32 arg1, s32 arg2) {
    s32 var_r4;

    var_r4 = (s32) (0);
    func_02065848(arg0);
    if (M2C_FIELD(arg0, s16 *, 0xC58) != 0) {
        if (func_02098c64(&data_02104afc) != 0) {
            func_0209a464(&data_021105f8, 0);
        }
        M2C_FIELD(&data_020ffdc0, s16 *, 0x7A)  = (s16) (0);
        M2C_FIELD(&data_020ffdc0, s16 *, 0x7C)  = (s16) (0);
        M2C_FIELD(arg0, s16 *, 0xC58)           = (s16) (0);
        M2C_FIELD(&data_020ffcc0, s32 *, 0x5CC) = (s32) (0);
        func_0204dd7c(&data_020ffcc0, 1);
        func_0205ab04(&data_020fe3f8);
        func_0205b3e4(&data_020fe3f8, 0, 0);
        func_0205b3e4(&data_020fe3f8, 1, 0);
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x500) > -0x3000) {
        func_ov011_021ffd44(arg0);
    } else {
        func_ov011_021fffd0(arg0);
    }
    if (M2C_FIELD(arg0, s32 *, 0xB30) == 0) {
        switch (M2C_FIELD(arg0, s16 *, 0x2AC)) {
            default:
                break;
            case 0:
                M2C_FIELD(arg0, s16 *, 0x2AC) = (s16) (1);
                break;
            case 1:
                var_r4 = (s32) (func_ov011_02205148(arg0));
                break;
            case 2:
                var_r4 = (s32) (func_ov011_021fe504(arg0));
                break;
            case 3:
                var_r4 = (s32) (func_ov011_021ffcbc(arg0));
                break;
        }
    }
    if ((func_02028204(arg0 + 0xC, 0) != 0) && (M2C_FIELD(arg0, s16 *, 0x2AC) != 3)) {
        func_02026ed4(arg0 + 0xC, -1);
        M2C_FIELD(arg0, s16 *, 0x2AC) = (s16) (3);
        M2C_FIELD(arg0, s16 *, 0x2AE) = (s16) (0);
    } else if (func_ov011_02205248(arg0) != 0) {
        func_0200afb0(&data_020fdc6c);
        if (func_02098c64(&data_02104afc) != 0) {
            func_0209a464(&data_021105f8, 2);
        }
        var_r4 = (s32) (1);
    }
    return (s32) (var_r4);
}
}
