/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020aa570();
void func_020a6b2c();
void func_020a7e60();
void func_020aa8d0();
void func_020aa800();
void func_020a6bcc();
void func_020aa758();
void func_02002008();
void func_020a7f1c();
void func_020a8454();
void func_020a8364();
void func_01fff558();
void func_02001970();
void func_020a7628();
void func_02002a58();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov083_0222dbe0;

void func_ov083_022277a4(s32 arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp10[2];

    if (func_020aa570(arg0 + 0x24) == 0) {
        func_020a6b2c(sp20, arg0 + 0x1C);
        func_020a7e60(sp34, &data_021ec7a8, sp20, 4, 1);
        func_020aa8d0(arg0 + 0x24, sp34);
        func_020aa800(sp34);
        func_020a6bcc(sp20);
        func_020aa758(sp28, arg0 + 0x24);
        func_02002008(sp1C, 1);
        func_020a7f1c(&data_021ec7a8, sp28, 0xB, 0, sp1C, 0);
        func_020aa800(sp28);
    }
    func_020a8454(&data_021ec7a8);
    func_020a8364(&data_021ec7a8, 0x4D0, 0, 0xD2, 1, 1, 1, 1);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov083_0222dbe0));
    func_02001970(sp18, 0x3000);
    func_020a7628(&data_021ec67c, arg0 + 0x1C, sp18, sp10);
    func_02002a58(sp10);
}
