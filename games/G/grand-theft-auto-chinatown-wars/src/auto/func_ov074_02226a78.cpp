/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(...);
M2C_UNK func_02001968(...);
M2C_UNK func_02002a58(...);
s32 func_020a15a0(...);
M2C_UNK func_020a2990(...);
M2C_UNK func_020a2998(...);
M2C_UNK func_020a6cf8(...);
M2C_UNK func_020af480(...);
M2C_UNK func_020b61e8(...);
M2C_UNK func_ov074_022217f0(...);
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov074_0222eed0;
extern M2C_UNK data_ov074_0222eee0;

void func_ov074_02226a78(s32 arg0) {
    s32 sp3C[5];
    s32 sp30[3];
    s32 sp20[4];
    s32 sp14[3];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp4[1];
    s32 sp0[1];

    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov074_0222eee0));
    func_020b61e8(&data_021ebfe2, 1, sp8);
    func_02002a58(sp8);
    func_02001968(sp0, arg0 + 0x3C);
    func_020a6cf8(&sp30[2], &data_021ec67c);
    func_020a6cf8((sp20 + 3), arg0 + 0x1C);
    func_ov074_022217f0(sp4, sp30, sp0);
    if (func_020a15a0(sp3C, sp4) != 0) {
        func_020a6cf8(sp20, &data_021ec67c);
        func_020a6cf8(sp14, arg0 + 0x1C);
        func_020a2998(&sp3C[2], sp20, sp14);
        func_020a2990(sp10, &sp3C[2]);
        func_020af480(arg0, *(PAIR8 *) (&data_ov074_0222eed0));
    }
}
}
