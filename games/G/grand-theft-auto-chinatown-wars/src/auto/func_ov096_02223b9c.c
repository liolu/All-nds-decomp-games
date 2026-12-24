/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();
M2C_UNK func_02001970();
M2C_UNK func_02002008();
M2C_UNK func_02002a58();
M2C_UNK func_02016c68();
M2C_UNK func_020a1694();
s32 func_020a6f30();
M2C_UNK func_020a7628();
M2C_UNK func_020a7770();
M2C_UNK func_020a77b0();
M2C_UNK func_020ac720();
s32 func_ov096_02223a00();
M2C_UNK func_ov096_02223a0c();
s32 func_ov096_02223cc8();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov096_02227f18;
extern M2C_UNK data_ov096_02227f20;
extern M2C_UNK data_ov096_02227f28;
void func_ov096_02223b9c(void *arg0) {
    s32 sp40[2];
    s32 sp38[2];
    s32 sp34[1];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r6;
    unsigned char var_r4;
    var_r6 = 0;
    var_r4 = 0;
    if (func_ov096_02223a00(arg0 + 0x1C) != 0) {
        func_ov096_02223a0c(sp40, arg0 + 0x1C);
        var_r6 = 1;
        if (func_020a6f30(sp40)) {
            var_r4 = 1;
        }
    }
    if (var_r6 != 0) {
        func_02016c68(sp40);
    }
    if (var_r4) {
        func_ov096_02223a0c(sp38, arg0 + 0x1C);
        func_020ac720(sp38, func_ov096_02223cc8(arg0 + 0xD8, *((s32 *) (((s8 *) arg0) + 0xD4))), 0x100000);
        func_02016c68(sp38);
        func_02002008(sp34, 3);
        func_020a1694(arg0 + 0xCC, func_ov096_02223cc8(arg0 + 0xD8, *((s32 *) (0xD4 + ((s8 *) arg0)))), sp34);
        func_ov096_02223a0c(sp2C, arg0 + 0x1C);
        func_01fff558(sp24, arg0, *((PAIR8 *) (&data_ov096_02227f28)));
        func_020a7770(sp2C, arg0 + 0xCC, sp24);
        func_02002a58(sp24);
        func_02016c68(sp2C);
        func_ov096_02223a0c(sp1C, arg0 + 0x1C);
        func_01fff558(sp10, arg0, *((PAIR8 *) (&data_ov096_02227f20)));
        func_02001970(sp18, 0x19000);
        func_020a7628(sp1C, &data_021ec67c, sp18, sp10);
        func_02002a58(sp10);
        func_02016c68(sp1C);
        func_ov096_02223a0c(sp8, arg0 + 0x1C);
        func_01fff558(sp0, arg0, *((PAIR8 *) (&data_ov096_02227f18)));
        func_020a77b0(sp8, sp0);
        func_02002a58(sp0);
        func_02016c68(sp8);
    }
}
