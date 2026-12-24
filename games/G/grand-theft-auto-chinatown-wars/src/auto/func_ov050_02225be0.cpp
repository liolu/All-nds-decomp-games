/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454(...);
void func_ov050_022259d8(...);
s32 func_ov050_02225654(...);
s32 func_020a74d8(...);
void func_020b7d30(...);
void func_02002008(...);
void func_020a3818(...);
void func_020b7f50(...);
void func_01fff558(...);
void func_020a7790(...);
void func_02002a58(...);
void func_020a7770(...);
extern M2C_UNK data_ov050_0222a0c4;
extern M2C_UNK data_ov050_0222b2c0;
extern M2C_UNK data_ov050_0222b2e8;

void func_ov050_02225be0(s32 arg0) {
    s32 sp24[3];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp14[2];
    s32 spC[2];

    func_020af454(arg0);
    func_ov050_022259d8(arg0);
    if (func_020a74d8(func_ov050_02225654(arg0 + 0x1C, 0)) != 0) {
        func_020b7d30(func_ov050_02225654(arg0 + 0x1C, 0), 0xF);
        func_02002008(sp1C, 1);
        func_02002008(sp20, 0x28);
        func_020a3818(sp24, &data_ov050_0222a0c4);
        func_020b7f50(func_ov050_02225654(arg0 + 0x1C, 0), sp24, 1, 0, 0, sp20, sp1C);
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov050_0222b2e8));
        func_020a7790(func_ov050_02225654(arg0 + 0x1C, 0), arg0 + 0x74, sp14);
        func_02002a58(sp14);
    }
    if (func_020a74d8(func_ov050_02225654(arg0 + 0x1C, 1)) != 0) {
        func_020b7d30(func_ov050_02225654(arg0 + 0x1C, 1), 6);
    }
    if (func_020a74d8(func_ov050_02225654(arg0 + 0x1C, 2)) != 0) {
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov050_0222b2c0));
        func_020a7770(func_ov050_02225654(arg0 + 0x1C, 0), arg0 + 0x74, spC);
        func_02002a58(spC);
        func_020b7d30(func_ov050_02225654(arg0 + 0x1C, 2), 0x2D);
    }
}
}
