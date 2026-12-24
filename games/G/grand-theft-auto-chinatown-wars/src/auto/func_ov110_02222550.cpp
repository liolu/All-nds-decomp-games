/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020ad938(...);
s32 func_020ad9e8(...);
void func_020ad988(...);
void func_01fff558(...);
s32 func_020b7774(...);
void func_020b61e8(...);
void func_02002a58(...);
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov110_022244f0;

void func_ov110_02222550(s32 arg0) {
    s32 sp4[2];
    s32 temp_r4;

    if (func_020ad938(&data_021ec67c) != 0) {
        temp_r4 = (s32) (func_020ad9e8(&data_021ec67c));
        func_020ad988(&data_021ec67c, 0, 0, 1, 1);
        func_020ad988(&data_021ec67c, temp_r4, 0, 1, 1);
    }
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov110_022244f0));
    func_020b61e8(&data_021ebfe2, func_020b7774(0x96, 0xD2), sp4);
    func_02002a58(sp4);
}
}
