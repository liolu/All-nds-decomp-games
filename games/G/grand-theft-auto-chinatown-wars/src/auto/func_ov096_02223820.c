/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov096_02223934();
void func_020a8364();
void func_020a3818();
void func_020bd448();
void func_020ad684();
void func_020a4e24();
void func_020a6f74();
void func_020a6b2c();
void func_020a7e60();
void func_020aa8d0();
void func_020aa800();
void func_020a6bcc();
void func_020aa758();
void func_02002008();
void func_020a7f1c();
void func_01fff558();
void func_020ad6f0();
void func_02002a58();
void func_020b61e8();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov096_022279f4;
extern M2C_UNK data_ov096_02227f58;
extern M2C_UNK data_ov096_02227f60;

void func_ov096_02223820(s32 arg0) {
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];

    if (func_ov096_02223934(arg0) != 0) {
        func_020a8364(&data_021ec7a8, 0x4D2, 0, 0xD2, 0, 0, 1, 1);
        func_020a3818(sp4C, &data_ov096_022279f4);
        func_020bd448(sp2C, &data_021ebfe9, 0x15, sp4C, 0xA, -1, 0);
        func_020ad684(arg0 + 0x1C, sp2C);
        func_020a4e24(sp2C);
        func_020a6f74(arg0 + 0x1C, 1);
        func_020a6b2c(sp24, arg0 + 0x1C);
        func_020a7e60(sp40, &data_021ec7a8, sp24, 4, 1);
        func_020aa8d0(arg0 + 0x24, sp40);
        func_020aa800(sp40);
        func_020a6bcc(sp24);
        func_020aa758(sp34, arg0 + 0x24);
        func_02002008(sp20, 1);
        func_020a7f1c(&data_021ec7a8, sp34, 0xB, 0, sp20, 0);
        func_020aa800(sp34);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov096_02227f60));
        func_020ad6f0(arg0 + 0x1C, sp18);
        func_02002a58(sp18);
        return;
    }
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov096_02227f58));
    func_020b61e8(&data_021ebfe2, 0xF, sp10);
    func_02002a58(sp10);
}
