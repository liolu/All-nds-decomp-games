/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a80cc();
void func_ov070_022293f0();
void func_020b8824();
void func_02016c74();
void func_020a2a3c();
void func_ov070_022295f0();
void func_02002a58();
void func_020b8bfc();
void func_ov070_022295fc();
void func_ov070_02227e20();
void func_ov070_022264fc();
void func_ov070_02226380();
void func_020ad988();
void func_01fff558();
void func_020b61e8();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov070_0222f1f0;

void func_ov070_0222aa20(s32 arg0) {
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];

    func_020a80cc(&data_021ec7a8, 1);
    func_ov070_022293f0(sp1C, arg0 + 0x1174);
    func_020b8824(sp1C, 3);
    func_02016c74(sp1C);
    func_020a2a3c(sp14, 0, 0);
    func_ov070_022295f0(arg0 + 0x1174, sp14);
    func_02002a58(sp14);
    func_ov070_022293f0(spC, arg0 + 0x1174);
    func_020b8bfc(spC, 0x2D);
    func_02016c74(spC);
    func_ov070_022295fc(arg0 + 0x1174, 0xFF);
    func_ov070_02227e20(arg0 + 0xFF8);
    func_ov070_022264fc(arg0 + 0x139C);
    func_ov070_02226380(arg0 + 0x179C);
    func_020ad988(&data_021ec67c, 0, 0, 1, 1);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov070_0222f1f0));
    func_020b61e8(&data_021ebfe2, 0x96, sp4);
    func_02002a58(sp4);
}
