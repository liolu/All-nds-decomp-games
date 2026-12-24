/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov073_02226b78();
void func_02002008();
void func_ov073_02228d04();
void func_01ff91c0();
void func_020a16e8();
void func_020aa640();
void func_020ac720();
void func_01fff558();
void func_020a7770();
void func_02002a58();
void func_020a6b2c();
void func_02001970();
s32 func_020aa5f0();
void func_020a6bcc();
void func_ov073_022285b8();
extern M2C_UNK data_ov073_02231450;

void func_ov073_022285c8(void *arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r0;
    s32 temp_r5;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x4C);
    if (temp_r0 <= 0) {
        M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (temp_r0 + 1);
    } else if (temp_r0 >= 4) {
        M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (temp_r0 - 1);
    } else if (func_ov073_02226b78() != 0) {
        M2C_FIELD(arg0, s32 *, 0x4C) = 1;
    } else {
        M2C_FIELD(arg0, s32 *, 0x4C) = 3;
    }
    func_02002008(sp14, 3);
    func_02002008(sp18, 0);
    func_ov073_02228d04(sp28, M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(arg0, s32 *, 0x4C), sp18);
    func_01ff91c0(sp34, sp28, arg0 + 0x50);
    func_020a16e8(arg0 + 0x30, sp34, sp14);
    func_020aa640(sp1C, arg0 + 0x30);
    func_020ac720(arg0 + 0x1C, sp1C, 0x100000);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov073_02231450));
    func_020a7770(arg0 + 0x1C, arg0 + 0x30, spC);
    func_02002a58(spC);
    func_020a6b2c(sp4, arg0 + 0x1C);
    func_02001970(sp0, 0x1000);
    temp_r5 = func_020aa5f0(arg0 + 0x30, sp4, sp0);
    func_020a6bcc(sp4);
    if (temp_r5 != 0) {
        func_ov073_022285b8(arg0);
    }
}
