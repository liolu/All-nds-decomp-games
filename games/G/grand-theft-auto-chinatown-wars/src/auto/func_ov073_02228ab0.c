/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02002008();
void func_ov073_02228d04();
void func_01ff91c0();
void func_020a16e8();
void func_020a6b2c();
void func_02001970();
s32 func_020aa5f0();
void func_020a6bcc();
void func_ov073_02228a60();
void func_020ac720();
void func_01fff558();
void func_020a7770();
void func_02002a58();
extern M2C_UNK data_ov073_02230d60;

void func_ov073_02228ab0(void *arg0) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r5;

    func_02002008(sp18, 0);
    func_ov073_02228d04(sp1C, M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(arg0, s32 *, 0x4C), sp18);
    func_01ff91c0(sp28, sp1C, arg0 + 0x50);
    func_02002008(sp14, 3);
    func_020a16e8(arg0 + 0x30, sp28, sp14);
    func_020a6b2c(spC, arg0 + 0x1C);
    func_02001970(sp8, 0x1000);
    temp_r5 = func_020aa5f0(arg0 + 0x30, spC, sp8);
    func_020a6bcc(spC);
    if (temp_r5 != 0) {
        func_ov073_02228a60(arg0);
        return;
    }
    func_020ac720(arg0 + 0x1C, sp28, 0x20D00000);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov073_02230d60));
    func_020a7770(arg0 + 0x1C, arg0 + 0x30, sp0);
    func_02002a58(sp0);
}
