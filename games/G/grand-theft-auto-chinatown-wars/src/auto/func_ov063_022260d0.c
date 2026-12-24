/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8();
s32 func_ov063_02226374();
void func_01fff558();
void func_ov063_02226378();
void func_02002a58();
void func_ov063_02226384();
void func_ov063_0222638c();
void func_ov063_022263b0();
void func_ov063_02225f04();
void func_ov063_022263bc();
void func_ov063_022263cc();
void func_02002008();
void func_ov063_022263f0();
void func_ov063_022263fc();
void func_ov063_02226408();
void func_ov063_0222656c();
extern M2C_UNK data_ov063_0222e668;
extern M2C_UNK data_ov063_0222e6b0;
extern M2C_UNK data_ov063_0222e7f8;
extern M2C_UNK data_ov063_0222ef38;
extern M2C_UNK data_ov063_0222ef40;
extern M2C_UNK data_ov063_0222ef48;
extern M2C_UNK data_ov063_0222ef50;
extern M2C_UNK data_ov063_0222ef58;

s32 func_ov063_022260d0(void *arg0, u32 arg1, s32 arg2) {
    s32 sp34[2];
    s32 sp30[1];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 spC[1];
    s32 sp4[2];

    if (func_020a74d8(arg0 + 0x1C) == 0) {
        return 0;
    }
    M2C_FIELD(arg0, u32 *, 0xE0) = arg1;
    M2C_FIELD(arg0, s32 *, 0xFC) = func_ov063_02226374(arg0 + 0x24);
    func_01fff558(sp34, arg0, *(PAIR8 *) (&data_ov063_0222ef58));
    func_ov063_02226378(arg0 + 0x24, sp34);
    func_02002a58(sp34);
    func_ov063_02226384(arg0 + 0x24, 0x2D);
    func_ov063_0222638c(arg0 + 0x24, 0x1000, 0);
    func_ov063_022263b0(arg0 + 0x24, 1, 0);
    switch (arg1) {                                 /* irregular */
        case 0:
            if (arg2 == 0) {
                M2C_FIELD(arg0, s32 *, 0xFC) = 0;
            }
            func_ov063_02225f04(arg0 + 0x24, 0xF, 0);
            func_ov063_022263bc(arg0 + 0x24);
            func_ov063_022263cc(arg0 + 0x24, arg0 + 0x1C);
            func_02002008(sp30, 0xA);
            func_ov063_022263f0(arg0 + 0x24, sp30);
            func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov063_0222ef50));
            func_ov063_022263fc(arg0 + 0x24, sp28);
            func_02002a58(sp28);
            func_ov063_02226408(arg0 + 0x24, 8, &data_ov063_0222e6b0, 1, M2C_FIELD(arg0, s32 *, 0xFC));
            break;
        case 1:
            if (arg2 == 0) {
                M2C_FIELD(arg0, s32 *, 0xFC) = 0;
            }
            func_ov063_02225f04(arg0 + 0x24, 0xA, 0);
            func_ov063_0222656c(arg0 + 0x24);
            func_ov063_022263cc(arg0 + 0x24, arg0 + 0x1C);
            func_02002008(sp24, 0xA);
            func_ov063_022263f0(arg0 + 0x24, sp24);
            func_ov063_0222638c(arg0 + 0x24, 0x20001000, 0);
            func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov063_0222ef48));
            func_ov063_022263fc(arg0 + 0x24, sp1C);
            func_02002a58(sp1C);
            func_ov063_02226408(arg0 + 0x24, 6, &data_ov063_0222e668, 1, M2C_FIELD(arg0, s32 *, 0xFC));
            break;
        case 2:
            if (arg2 == 0) {
                M2C_FIELD(arg0, s32 *, 0xFC) = func_ov063_02226374(arg0 + 0x24);
            }
            func_ov063_02225f04(arg0 + 0x24, 0xF, 0);
            func_ov063_022263bc(arg0 + 0x24);
            func_ov063_022263cc(arg0 + 0x24, arg0 + 0x1C);
            func_02002008(sp18, 0xA);
            func_ov063_022263f0(arg0 + 0x24, sp18);
            func_ov063_0222638c(arg0 + 0x24, 0x20001000, 0);
            func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov063_0222ef40));
            func_ov063_022263fc(arg0 + 0x24, sp10);
            func_02002a58(sp10);
            func_ov063_02226408(arg0 + 0x24, 6, &data_ov063_0222e668, 1, M2C_FIELD(arg0, s32 *, 0xFC));
            break;
        case 3:
            if (arg2 == 0) {
                M2C_FIELD(arg0, s32 *, 0xFC) = 0;
            }
            func_ov063_02225f04(arg0 + 0x24, 0xF, 0);
            func_ov063_022263bc(arg0 + 0x24);
            func_ov063_022263cc(arg0 + 0x24, arg0 + 0x1C);
            func_02002008(spC, 0xA);
            func_ov063_022263f0(arg0 + 0x24, spC);
            func_ov063_0222638c(arg0 + 0x24, 0x20001000, 0);
            func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov063_0222ef38));
            func_ov063_022263fc(arg0 + 0x24, sp4);
            func_02002a58(sp4);
            func_ov063_02226408(arg0 + 0x24, 0x10, &data_ov063_0222e7f8, 1, M2C_FIELD(arg0, s32 *, 0xFC));
            break;
    }
    return 1;
}
