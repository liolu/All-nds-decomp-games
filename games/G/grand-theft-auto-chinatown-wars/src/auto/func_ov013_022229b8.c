/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_020ade9c();
void func_020ada7c();
void func_020adaa8();
void func_01fff558();
s32 func_020a1988();
void func_020a2244();
void func_02002a58();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov013_02229090;

void func_ov013_022229b8(s32 arg0) {
    s32 sp4[2];

    func_020af454(arg0);
    func_020ade9c(&data_021ec67c, 0);
    func_020ada7c(&data_021ec67c, 1, 1);
    func_020adaa8(&data_021ec67c, 0, 0);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov013_02229090));
    func_020a2244(func_020a1988(0), 0xF, sp4, 1, 1);
    func_02002a58(sp4);
}
