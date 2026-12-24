/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
s32 func_020ad978();                       /* extern */
s32 func_020b7be4();                       /* extern */
s32 func_020c111c();                  /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

s32 func_ov010_02221014(void) {
    s32 var_r6;
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r4;
    s32 var_r5;
    s32 var_r7;

    if (func_020c111c(&data_021ebfe9, 0x34D) == 0) {
        return 1;
    }
    if (func_020ad978(&data_021ec67c) < 0xC8) {
        return 1;
    }
    func_020abcc4(sp10, &data_021ec67c);
    var_r7 = 0;
    var_r6 = 0;
    var_r4 = 0;
    var_r5 = 0;
    if (func_020a74d8(sp10) != 0) {
        func_020abcc4(sp8, &data_021ec67c);
        var_r7 = 1;
        if (func_020a6f30(sp8) != 0) {
            var_r5 = 1;
        }
    }
    if (var_r5 != 0) {
        func_020abcc4(sp0, &data_021ec67c);
        var_r6 = 1;
        if (func_020b7be4(sp0) > 0xBE) {
            var_r4 = 1;
        }
    }
    if (var_r6 != 0) {
        func_02016c74(sp0);
    }
    if (var_r7 != 0) {
        func_02016c74(sp8);
    }
    func_02016c74(sp10);
    if (var_r4 != 0) {
        return 1;
    }
    return 0;
}
