/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
s32 func_ov086_02226918();
s32 func_020aa570();
void func_020a2e2c();
s32 func_020a1988();
void func_020a21a8();
s32 func_ov086_02225854();
void func_020abc14();
void func_01fff558();
void func_020a3818();
void func_ov086_02222c28();
void func_02002a58();
void func_02016c68();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov086_02229a70;
extern M2C_UNK data_ov086_02229a7c;
extern M2C_UNK data_ov086_02229f08;
extern M2C_UNK data_ov086_02229f10;

void func_ov086_02227c08(s32 arg0) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_020af454(arg0);
    if (func_020aa570(func_ov086_02226918(arg0 + 0x418, 0)) != 0) {
        {
            s32 *obj = (s32 *) func_ov086_02226918(arg0 + 0x418, 0);
            (**(M2C_UNK(***)()) obj)(obj);
        }
    }
    func_020a2e2c(1, 0);
    func_020a21a8(func_020a1988(0), 0xF, 1, 0);
    if (*(u8 *) func_ov086_02225854(arg0 + 0x44F, 0) == 1) {
        func_020abc14(sp24, &data_021ec67c);
        func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov086_02229f10));
        func_020a3818(sp38, &data_ov086_02229a70);
        func_ov086_02222c28(arg0 + 0x24, sp24, sp38, 0x5A, 0, sp1C, 1);
        func_02002a58(sp1C);
        func_02016c68(sp24);
        return;
    }
    func_020abc14(sp14, &data_021ec67c);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov086_02229f08));
    func_020a3818(sp2C, &data_ov086_02229a7c);
    func_ov086_02222c28(arg0 + 0x24, sp14, sp2C, -0x5A, 0, spC, 1);
    func_02002a58(spC);
    func_02016c68(sp14);
}
