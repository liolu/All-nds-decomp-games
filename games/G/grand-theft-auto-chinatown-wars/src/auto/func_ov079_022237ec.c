/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a6b2c();
void func_020aa998();
void func_020a6bcc();
void func_020a80cc();
void func_020aa758();
void func_02002008();
void func_020a7f1c();
void func_020aa800();
void func_020a3818();
void func_020a8108();
void func_020a8364();
s32 func_020aa570();
void func_ov079_022230bc();
void func_020af480();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov079_022244e4;
extern M2C_UNK data_ov079_02224508;
extern M2C_UNK data_ov079_02224514;
extern M2C_UNK data_ov079_02224780;

void func_ov079_022237ec(s32 arg0) {
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp14[2];
    s32 sp10[1];

    func_020a6b2c(sp14, arg0 + 0x48);
    func_020aa998(arg0 + 0x1C, sp14);
    func_020a6bcc(sp14);
    func_020a80cc(&data_021ec7a8, 1);
    func_020aa758(sp4C, arg0 + 0x1C);
    func_02002008(sp10, 1);
    func_020a7f1c(&data_021ec7a8, sp4C, 9, 0, sp10, 0);
    func_020aa800(sp4C);
    func_020aa758(sp34, arg0 + 0x1C);
    func_020a3818(sp40, &data_ov079_022244e4);
    func_020a8108(&data_021ec7a8, sp40, 1, 0x4D0, 9, sp34);
    func_020aa800(sp34);
    func_020a8364(&data_021ec7a8, 0x4CD, 0, 0xF0, 1, 1, 1, 1);
    if (func_020aa570(arg0 + 0x30) == 0) {
        func_020a3818(sp1C, &data_ov079_02224514);
        func_020a3818(sp28, &data_ov079_02224508);
        func_ov079_022230bc(arg0 + 0x30, sp28, sp1C);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov079_02224780));
}
