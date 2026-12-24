/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();
M2C_UNK func_02001970();
M2C_UNK func_02002a58();
M2C_UNK func_02016c68();
s32 func_020a6f30();
M2C_UNK func_020a75c0();
M2C_UNK func_020a7600();
s32 func_ov101_02224bb4();
M2C_UNK func_ov101_02225384();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov101_0222c358;
extern M2C_UNK data_ov101_0222c360;
void func_ov101_0222b0ec(void *arg0) {
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 var_r6;
    s32 sp0[2];
    s32 var_r4;
    var_r6 = 0;
    var_r4 = 0;
    if (func_ov101_02224bb4(arg0 + 0x1C) != 0) {
        func_ov101_02225384(sp24, arg0 + 0x1C);
        var_r6 = 1;
        if (func_020a6f30(sp24) != 0) {
            var_r4 = 1;
        }
    }
    if (var_r6 != 0) {
        func_02016c68(sp24);
    }
    if (var_r4 != 0) {
        func_ov101_02225384(sp1C, arg0 + 0x1C);
        func_01fff558(sp14, arg0, *((PAIR8 *) (&data_ov101_0222c360)));
        func_020a75c0(sp1C, sp14);
        func_02002a58(sp14);
        func_02016c68(sp1C);
        if ((*((u8 *) (((s8 *) arg0) + 0xDC))) != 0) {
            func_ov101_02225384(spC, arg0 + 0x1C);
            func_01fff558(sp0, arg0, *((PAIR8 *) (&data_ov101_0222c358)));
            func_02001970(sp8, 0x7D000);
            func_020a7600(spC, &data_021ec67c, sp8, sp0);
            func_02002a58(sp0);
            func_02016c68(spC);
        }
    }
}
