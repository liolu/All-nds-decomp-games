/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a75c0();        /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020a7770();   /* extern */
s32 func_ov053_02224014();                  /* extern */
M2C_UNK func_ov053_0222415c();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov053_022261e4;
extern M2C_UNK data_ov053_022265e0;
extern M2C_UNK data_ov053_022265e8;
extern M2C_UNK data_ov053_022265f0;
extern M2C_UNK data_ov053_022265f8;

void func_ov053_02224868(s32 arg0) {
    s32 sp4C[5];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r6;
    s32 var_r4;
    s32 var_r6_2;
    s32 var_r4_2;

    func_ov053_0222415c(sp4C, func_ov053_02224014(arg0 + 0x1C, 0));
    var_r6 = 0;
    var_r4 = 0;
    if (func_020a74d8(sp4C) != 0) {
        func_ov053_0222415c(sp44, func_ov053_02224014(arg0 + 0x1C, 0));
        var_r6 = 1;
        if (func_020a6f30(sp44) != 0) {
            var_r4 = 1;
        }
    }
    if (var_r6 != 0) {
        func_02016c74(sp44);
    }
    func_02016c74(sp4C);
    if (var_r4 != 0) {
        func_ov053_0222415c(sp3C, func_ov053_02224014(arg0 + 0x1C, 0));
        func_01fff558(sp34, arg0, *(PAIR8 *) (&data_ov053_022265f8));
        func_020a75c0(sp3C, sp34);
        func_02002a58(sp34);
        func_02016c74(sp3C);
    }
    func_ov053_0222415c(sp2C, func_ov053_02224014(arg0 + 0x1C, 1));
    var_r6_2 = 0;
    var_r4_2 = 0;
    if (func_020a74d8(sp2C) != 0) {
        func_ov053_0222415c(sp24, func_ov053_02224014(arg0 + 0x1C, 1));
        var_r6_2 = 1;
        if (func_020a6f30(sp24) != 0) {
            var_r4_2 = 1;
        }
    }
    if (var_r6_2 != 0) {
        func_02016c74(sp24);
    }
    func_02016c74(sp2C);
    if (var_r4_2 != 0) {
        func_ov053_0222415c(sp1C, func_ov053_02224014(arg0 + 0x1C, 1));
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov053_022265f0));
        func_020a75c0(sp1C, sp14);
        func_02002a58(sp14);
        func_02016c74(sp1C);
    }
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov053_022265e8));
    func_02002008(sp10, 5);
    func_020a3818(&sp4C[2], &data_ov053_022261e4);
    func_020a7674(&data_021ec67c, &sp4C[2], sp10, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov053_022265e0));
    func_020a7770(&data_021ec67c, arg0 + 0xCC, sp0);
    func_02002a58(sp0);
}
