/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a75c0();        /* extern */
M2C_UNK func_020a7770();   /* extern */
s32 func_ov053_02224014();                  /* extern */
M2C_UNK func_ov053_0222415c();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov053_022264f8;
extern M2C_UNK data_ov053_02226640;
extern M2C_UNK data_ov053_02226650;

void func_ov053_022245d4(s32 arg0) {
    s32 sp38[4];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r6;
    s32 var_r4;
    s32 var_r6_2;
    s32 var_r4_2;

    func_ov053_0222415c(&sp38[2], func_ov053_02224014(arg0 + 0x1C, 0));
    var_r6 = 0;
    var_r4 = 0;
    if (func_020a74d8(&sp38[2]) != 0) {
        func_ov053_0222415c(sp38, func_ov053_02224014(arg0 + 0x1C, 0));
        var_r6 = 1;
        if (func_020a6f30(sp38) != 0) {
            var_r4 = 1;
        }
    }
    if (var_r6 != 0) {
        func_02016c74(sp38);
    }
    func_02016c74(&sp38[2]);
    if (var_r4 != 0) {
        func_ov053_0222415c(sp30, func_ov053_02224014(arg0 + 0x1C, 0));
        func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov053_02226650));
        func_020a75c0(sp30, sp28);
        func_02002a58(sp28);
        func_02016c74(sp30);
    }
    func_ov053_0222415c(sp20, func_ov053_02224014(arg0 + 0x1C, 1));
    var_r6_2 = 0;
    var_r4_2 = 0;
    if (func_020a74d8(sp20) != 0) {
        func_ov053_0222415c(sp18, func_ov053_02224014(arg0 + 0x1C, 1));
        var_r6_2 = 1;
        if (func_020a6f30(sp18) != 0) {
            var_r4_2 = 1;
        }
    }
    if (var_r6_2 != 0) {
        func_02016c74(sp18);
    }
    func_02016c74(sp20);
    if (var_r4_2 != 0) {
        func_ov053_0222415c(sp10, func_ov053_02224014(arg0 + 0x1C, 1));
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov053_022264f8));
        func_020a75c0(sp10, sp8);
        func_02002a58(sp8);
        func_02016c74(sp10);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov053_02226640));
    func_020a7770(&data_021ec67c, arg0 + 0xCC, sp0);
    func_02002a58(sp0);
}
