/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();
M2C_UNK func_02002a58();
M2C_UNK func_02016c74();
s32 func_020a2290();
M2C_UNK func_020a2990();
M2C_UNK func_020a2998();
M2C_UNK func_020a6cf8();
s32 func_020a74d8();
s32 func_020a7758();
M2C_UNK func_020abcc4();
M2C_UNK func_020af480();
M2C_UNK func_020b61e8();
s32 func_020b7774();
M2C_UNK func_ov000_022056f0();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02216bcc;
extern M2C_UNK data_ov000_02216bd4;
extern M2C_UNK data_ov000_02216bdc;
extern M2C_UNK data_ov000_02216be4;
void func_ov000_022054c0(void *arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 var_r6;
    s32 var_r4;
    func_ov000_022056f0();
    var_r6 = 0;
    var_r4 = 0;
    if ((*((u8 *) (((s8 *) arg0) + 0x30))) == 1) {
        func_020abcc4(sp14, &data_021ec67c);
        var_r6 = 1;
        if (func_020a74d8(sp14) == 0) {
            var_r4 = 1;
        }
    }
    if (var_r6 != 0) {
        func_02016c74(sp14);
    }
    if (var_r4 != 0) {
        func_01fff558(spC, arg0, *((PAIR8 *) (&data_ov000_02216be4)));
        func_020b61e8(&data_021ebfe2, 0xA, spC);
        func_02002a58(spC);
        return;
    }
    if (((*((u8 *) (((s8 *) arg0) + 0x30))) == 0) && ((func_020b7774(0, 0x14) == 0) || (func_020a7758(arg0 + 0x1C) != 0))) {
        func_020af480(arg0, *((PAIR8 *) (&data_ov000_02216bdc)));
        return;
    }
    func_020a6cf8(sp28, &data_021ec67c);
    func_020a6cf8(sp1C, arg0 + 0x1C);
    func_020a2998(sp34, sp28, sp1C);
    func_020a2990(sp8, sp34);
    if (func_020a2290(sp8, 6) != 0) {
        func_020af480(arg0, *((PAIR8 *) (&data_ov000_02216bd4)));
        return;
    }
    func_01fff558(sp0, arg0, *((PAIR8 *) (&data_ov000_02216bcc)));
    func_020b61e8(&data_021ebfe2, 0x14, sp0);
    func_02002a58(sp0);
}
