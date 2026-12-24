/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a3818();
void func_020a7edc();
void func_020aa8d0();
void func_020aa800();
s32 func_020aa570();
void func_020aa758();
void func_02002008();
void func_020a7f1c();
void func_020a6cf8();
void func_020a2998();
void func_020a2990();
s32 func_020a2234();
void func_020a8108();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov056_0222b0d4;

void func_ov056_02225a24(s32 arg0) {
    s32 sp64[3];
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp10[3];
    s32 spC[1];
    s32 sp8[1];

    func_020a3818(sp64, &data_ov056_0222b0d4);
    func_020a7edc(sp58, &data_021ec7a8, sp64, 1, 1);
    func_020aa8d0(arg0 + 0x2650, sp58);
    func_020aa800(sp58);
    if (func_020aa570(arg0 + 0x2650) != 0) {
        func_020aa758(sp4C, arg0 + 0x2650);
        func_02002008(spC, 1);
        func_020a7f1c(&data_021ec7a8, sp4C, 7, 1, spC, 0);
        func_020aa800(sp4C);
    }
    func_020a3818(sp28, &data_ov056_0222b0d4);
    func_020a6cf8(sp34, &data_021ec67c);
    func_020a2998(sp40, sp34, sp28);
    func_020a2990(sp8, sp40);
    if (func_020a2234(sp8, 0x1E) != 0) {
        func_020aa758(sp10, arg0 + 0x2650);
        func_020a3818(sp1C, &data_ov056_0222b0d4);
        func_020a8108(&data_021ec7a8, sp1C, 0, 0x4D8, 7, sp10);
        func_020aa800(sp10);
    }
}
