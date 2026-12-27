#include "m2c.h"

M2C_UNK func_0204d754();                            /* extern */
s32 func_0204d774();                                /* extern */
s32 func_0204d7cc();                                /* extern */
s32 func_02050c9c();                             /* extern */
s32 func_02053ef4();                             /* extern */
s32 func_0205ff10();                                /* extern */
s32 func_ov002_021564f8();                    /* extern */
s32 func_ov002_021568ec();                    /* extern */
M2C_UNK func_ov002_02158100();           /* extern */
s32 func_ov002_0215b05c();                          /* extern */
extern u8 data_020ec7f8;
extern u16 data_020ec7fc;

void func_ov002_021563c4(void *arg0) {
    s32 var_r1;

    if (func_ov002_0215b05c() != 0) {
        return;
    }
    if (func_02053ef4(M2C_FIELD(M2C_FIELD(arg0, void **, 0x23C), s32 *, 0x5C0)) != 0) {
        M2C_FIELD(arg0, s8 *, 0x620) = 0;
        M2C_FIELD(arg0, s8 *, 0x640) = 1;
    }
    if ((M2C_FIELD(arg0, s8 *, 0x640) != 0) &&
        (func_02053ef4(M2C_FIELD(M2C_FIELD(arg0, void **, 0x23C), s32 *, 0x5C0)) == 0) && !(data_020ec7f8 & 0x10)) {
        M2C_FIELD(arg0, s8 *, 0x640) = 0;
    }
    if (M2C_FIELD(arg0, s8 *, 0x62C) != 2) {
        return;
    }
    if (func_02053ef4(M2C_FIELD(M2C_FIELD(arg0, void **, 0x23C), s32 *, 0x5C0)) != 0) {
        return;
    }
    if (func_02050c9c(M2C_FIELD(arg0, s32 *, 0x624)) != 0) {
        return;
    }
    if (func_0205ff10() != 0) {
        return;
    }
    func_0204d754();
    if (func_0204d7cc() == 0) {
        return;
    }
    if (func_0204d774() == 0) {
        return;
    }
    var_r1 = func_ov002_021564f8(arg0);
    if (var_r1 == 0xF) {
        var_r1 = func_ov002_021568ec(arg0);
    }
    if ((data_020ec7fc != 0) || (data_020ec7f8 & 0x10)) {
        M2C_FIELD(arg0, s16 *, 0x622) = 0;
        M2C_FIELD(arg0, s8 *, 0x440)  = 0x1E;
    }
    func_ov002_02158100(arg0, var_r1);
}
