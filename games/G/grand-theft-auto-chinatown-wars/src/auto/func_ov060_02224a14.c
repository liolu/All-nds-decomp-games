/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
s32 func_ov060_02224a0c();
s32 func_020a74d8();
s32 func_ov060_02224a04();
void func_02002008();
void func_020b8494();
void func_020b7d30();
void func_02001c34();
void func_020b7e04();
void func_01fff558();
void func_020a3818();
void func_020a7650();
void func_02002a58();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov060_0222887c;
extern M2C_UNK data_ov060_02228de0;

void func_ov060_02224a14(s32 arg0) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    func_020af454(arg0);
    if (func_020a74d8(func_ov060_02224a0c(arg0 + 0x34, 0)) != 0) {
        {
            s32 *obj = (s32 *) func_ov060_02224a04(arg0 + 0x104, 0);
            (**(M2C_UNK(***)()) obj)(obj);
        }
        func_02002008(sp18, 1);
        func_020b8494(func_ov060_02224a0c(arg0 + 0x34, 0), 1, 0x21, sp18);
        func_020b7d30(func_ov060_02224a0c(arg0 + 0x34, 0), 0x78);
        {
            s32 *obj = (s32 *) func_ov060_02224a0c(arg0 + 0x34, 0);
            (**(M2C_UNK(***)()) obj)(obj);
        }
    }
    if (func_020a74d8(func_ov060_02224a0c(arg0 + 0x3C, 0)) != 0) {
        {
            s32 *obj = (s32 *) func_ov060_02224a04(arg0 + 0x10C, 0);
            (**(M2C_UNK(***)()) obj)(obj);
        }
        func_02002008(spC, 0);
        func_02002008(sp10, 0);
        func_02002008(sp14, 0);
        func_02001c34(sp28, sp14, sp10, spC);
        func_020b7e04(func_ov060_02224a0c(arg0 + 0x3C, 0), sp28, 0);
        func_02002008(sp18, 1);
        func_020b8494(func_ov060_02224a0c(arg0 + 0x3C, 0), 1, 0x21, sp18);
        func_020b7d30(func_ov060_02224a0c(arg0 + 0x3C, 0), 0xF);
        {
            s32 *obj = (s32 *) func_ov060_02224a0c(arg0 + 0x3C, 0);
            (**(M2C_UNK(***)()) obj)(obj);
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x14D) == 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov060_02228de0));
        func_02002008(sp8, 0x190);
        func_020a3818(sp1C, (s32) ((M2C_UNK *) ((s8 *) &data_ov060_0222887c + (0xC * M2C_FIELD(arg0, s32 *, 0x148)))));
        func_020a7650(&data_021ec67c, sp1C, sp8, sp0);
        func_02002a58(sp0);
    }
}
