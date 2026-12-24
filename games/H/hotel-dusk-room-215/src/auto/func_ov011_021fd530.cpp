#include "m2c.h"
extern "C" {
M2C_UNK func_0200b0ac(...);
M2C_UNK func_020264d8(...);
s32 func_0202778c(...);
M2C_UNK func_0204d480(...);
M2C_UNK func_0205a1ac(...);
M2C_UNK func_0205aa8c(...);
M2C_UNK func_02064c80(...);
s32 func_02097350(...);
M2C_UNK func_020989bc(...);
s32 func_ov011_021fda10(...);
s32 func_ov011_021ff1b8(...);
M2C_UNK func_ov011_021ff240(...);
M2C_UNK func_ov011_021ff4cc(...);
s32 func_ov011_02204644(...);
s32 func_ov011_02204744(...);
extern M2C_UNK data_020fd82c;
extern M2C_UNK data_020fdfb4;
extern M2C_UNK data_020ff87c;
extern M2C_UNK data_020ff97c;
extern M2C_UNK data_021046b8;
extern M2C_UNK data_0211018c;

s32 func_ov011_021fd530(s8 *arg0, s32 arg1, s32 arg2) {
    s32 var_r4;

    var_r4 = (s32) (0);
    func_02064c80(arg0);
    if (M2C_FIELD(arg0, s16 *, 0xC58) != 0) {
        if (func_02097350(&data_021046b8) != 0) {
            func_020989bc(&data_0211018c, 0);
        }
        M2C_FIELD(&data_020ff97c, s16 *, 0x7A)  = (s16) (0);
        M2C_FIELD(&data_020ff97c, s16 *, 0x7C)  = (s16) (0);
        M2C_FIELD(arg0, s16 *, 0xC58)           = (s16) (0);
        M2C_FIELD(&data_020ff87c, s32 *, 0x5CC) = (s32) (0);
        func_0204d480(&data_020ff87c, 1);
        func_0205a1ac(&data_020fdfb4);
        func_0205aa8c(&data_020fdfb4, 0, 0);
        func_0205aa8c(&data_020fdfb4, 1, 0);
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x500) > -0x3000) {
        func_ov011_021ff240(arg0);
    } else {
        func_ov011_021ff4cc(arg0);
    }
    if (M2C_FIELD(arg0, s32 *, 0xB30) == 0) {
        switch (M2C_FIELD(arg0, s16 *, 0x2AC)) {
            default:
                break;
            case 0:
                M2C_FIELD(arg0, s16 *, 0x2AC) = (s16) (1);
                break;
            case 1:
                var_r4 = (s32) (func_ov011_02204644(arg0));
                break;
            case 2:
                var_r4 = (s32) (func_ov011_021fda10(arg0));
                break;
            case 3:
                var_r4 = (s32) (func_ov011_021ff1b8(arg0));
                break;
        }
    }
    if ((func_0202778c(arg0 + 0xC, 0) != 0) && (M2C_FIELD(arg0, s16 *, 0x2AC) != 3)) {
        func_020264d8(arg0 + 0xC, -1);
        M2C_FIELD(arg0, s16 *, 0x2AC) = (s16) (3);
        M2C_FIELD(arg0, s16 *, 0x2AE) = (s16) (0);
    } else if (func_ov011_02204744(arg0) != 0) {
        func_0200b0ac(&data_020fd82c);
        if (func_02097350(&data_021046b8) != 0) {
            func_020989bc(&data_0211018c, 2);
        }
        var_r4 = (s32) (1);
    }
    return (s32) (var_r4);
}
}
