/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a7004();
void func_020a6cf8();
void func_ov078_0222611c();
void func_020a7958();
void func_020b7cc0();
void func_01fff558();
void func_020b61e8();
void func_02002a58();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe7;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov078_022310f0;

void func_ov078_02226278(s32 arg0) {
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp18[1];

    func_020a7004(&data_021ec67c, 0, 0, 1, 0, 0, 1, 0, 0, 0);
    func_020a6cf8(sp24, arg0 + 0x1C);
    func_ov078_0222611c(sp18, 0x1000);
    func_020a7958(&data_021ebfe7, sp24, 6, sp18, 0, 0);
    func_020b7cc0(arg0 + 0x1C, 0);
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov078_022310f0));
    func_020b61e8(&data_021ebfe2, 0xA, sp1C);
    func_02002a58(sp1C);
}
