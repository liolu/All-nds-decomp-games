/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02002008();
void func_020a3818();
void func_020b8194();
void func_020b8bfc();
void func_01fff558();
void func_020b61e8();
void func_02002a58();
void func_020a15b0();
void func_020a1644();
s32 func_020a17c8();
void func_020a7770();
void func_020a6b2c();
void func_02001970();
s32 func_020aa5f0();
void func_020a6bcc();
void func_ov074_02226284();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov074_0222e010;
extern M2C_UNK data_ov074_0222efb8;
extern M2C_UNK data_ov074_0222efc0;
extern M2C_UNK data_ov074_0222efd0;

void func_ov074_022262b0(void *arg0) {
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp48[1];
    s32 sp44[1];
    s32 sp40[1];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 temp_r5;

    func_02002008(sp40, 1);
    func_02002008(sp44, 0x28);
    func_02002008(sp48, 0x12);
    func_020a3818(sp58, (s32) ((M2C_UNK *) ((s8 *) &data_ov074_0222e010 + (0xC * M2C_FIELD(arg0, s32 *, 0x50)))));
    func_020b8194(arg0 + 0x1C, sp58, sp48, 1, 0, 0x20000000, sp44, sp40);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x50) >= 2) {
        func_020b8bfc(arg0 + 0x1C, 0x14);
        func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov074_0222efd0));
        func_020b61e8(&data_021ebfe2, 1, sp38);
        func_02002a58(sp38);
        func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov074_0222efc0));
        func_020b61e8(&data_021ebfe2, 0xF, sp30);
        func_02002a58(sp30);
    }
    func_02002008(sp2C, 0xF);
    func_020a3818(sp4C, (s32) ((M2C_UNK *) ((s8 *) &data_ov074_0222e010 + (0xC * M2C_FIELD(arg0, s32 *, 0x50)))));
    func_020a15b0(sp24, sp4C, sp2C, 0, 0);
    func_020a1644(arg0 + 0x48, sp24);
    func_020a17c8(sp24);
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov074_0222efb8));
    func_020a7770(arg0 + 0x1C, arg0 + 0x48, sp1C);
    func_02002a58(sp1C);
    func_020a6b2c(sp14, arg0 + 0x1C);
    func_02001970(sp10, 0x1000);
    temp_r5 = func_020aa5f0(arg0 + 0x48, sp14, sp10);
    func_020a6bcc(sp14);
    if (temp_r5 != 0) {
        func_ov074_02226284(arg0);
    }
}
