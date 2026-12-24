/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_01fff558();
void func_ov087_02227d5c();
void func_02002a58();
void func_ov087_02227d68();
void func_ov087_02227d74();
void func_ov087_02227d8c();
void func_ov087_02227d98();
void func_ov087_02227da4();
extern M2C_UNK data_ov087_0222c008;
extern M2C_UNK data_ov087_0222c030;
extern M2C_UNK data_ov087_0222c050;
extern M2C_UNK data_ov087_0222c070;
extern M2C_UNK data_ov087_0222c098;
extern M2C_UNK data_ov087_0222c0b8;
extern M2C_UNK data_ov087_0222c0d0;
extern M2C_UNK data_ov087_0222c0e8;

void func_ov087_02227c58(s32 arg0) {
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov087_0222c0e8));
    func_ov087_02227d5c(arg0 + 0x2410, sp38);
    func_02002a58(sp38);
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov087_0222c0d0));
    func_ov087_02227d68(arg0 + 0x2410, sp30);
    func_02002a58(sp30);
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov087_0222c0b8));
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov087_0222c098));
    func_ov087_02227d74(arg0 + 0x2410, sp28, sp20);
    func_02002a58(sp20);
    func_02002a58(sp28);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov087_0222c070));
    func_ov087_02227d8c(arg0 + 0x24CC, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov087_0222c050));
    func_ov087_02227d98(arg0 + 0x24CC, sp10);
    func_02002a58(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov087_0222c030));
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov087_0222c008));
    func_ov087_02227da4(arg0 + 0x24CC, sp8, sp0);
    func_02002a58(sp0);
    func_02002a58(sp8);
}
