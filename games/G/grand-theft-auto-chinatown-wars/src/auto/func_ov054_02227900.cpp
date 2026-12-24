/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020ad978(...);
void func_020a8384(...);
void func_01fff558(...);
void func_020b61e8(...);
void func_02002a58(...);
void func_020a75c0(...);
void func_020adc10(...);
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov054_02228968;
extern M2C_UNK data_ov054_02228970;
extern M2C_UNK data_ov054_02228978;

void func_ov054_02227900(s32 arg0) {
    s32 sp3C[1];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];

    (*(s32 *) sp3C) = 0x1388 - func_020ad978(&data_021ec67c);
    func_020a8384(&data_021ec7a8, 0x388, sp3C, 0, 0, 0, 0, 0, 0xD2, 0, 1, 1, 1);
    func_01fff558(sp34, arg0, *(PAIR8 *) (&data_ov054_02228978));
    func_020b61e8(&data_021ebfe2, 0xD2, sp34);
    func_02002a58(sp34);
    func_01fff558(sp2C, arg0, *(PAIR8 *) (&data_ov054_02228970));
    func_020a75c0(&data_021ec67c, sp2C);
    func_02002a58(sp2C);
    func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov054_02228968));
    func_020adc10(&data_021ec67c, sp24);
    func_02002a58(sp24);
}
}
