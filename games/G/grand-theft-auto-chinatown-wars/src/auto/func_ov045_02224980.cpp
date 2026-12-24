/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a2e2c(...);
void func_020abc28(...);
void func_020b785c(...);
void func_02016cbc(...);
void func_ov045_02224a60(...);
s32 func_020af6c4(...);
void func_ov045_02224320(...);
void func_ov045_02224bc8(...);
void func_020a3818(...);
void func_ov045_02224bd4(...);
void func_ov045_02224bec(...);
void func_01fff558(...);
void func_ov045_02224c9c(...);
void func_02002a58(...);
extern M2C_UNK data_ov045_02226b98;
extern M2C_UNK data_ov045_02226bd4;
extern M2C_UNK data_ov045_02226be0;
extern M2C_UNK data_ov045_02226da0;
extern M2C_UNK data_ov045_022271c8;
extern M2C_UNK data_ov045_02227540;

void func_ov045_02224980(s8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp10[2];

    func_020a2e2c(1, 0);
    func_020abc28(arg0 + 0x3C, arg1);
    func_020b785c(arg0 + 0x44, arg2);
    M2C_FIELD(arg0, s32 *, 0x17C) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x180) = (s32) (0);
    M2C_FIELD(arg0, s8 *, 0x38)   = (s8) (0);
    func_02016cbc(arg0 + 0x188, arg3);
    func_ov045_02224a60(arg0);
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (func_020af6c4(arg0, &data_ov045_022271c8, 1));
    func_ov045_02224320(&data_ov045_02227540);
    func_ov045_02224bc8(&data_ov045_02227540, arg0, arg0 + 0x34);
    func_020a3818(sp30, &data_ov045_02226b98);
    func_ov045_02224bd4(&data_ov045_02227540, sp30, 0x5A);
    func_020a3818(sp18, &data_ov045_02226be0);
    func_020a3818(sp24, &data_ov045_02226bd4);
    func_ov045_02224bec(&data_ov045_02227540, sp24, sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov045_02226da0));
    func_ov045_02224c9c(&data_ov045_02227540, sp10, 0x12C, 1, -1, 0, 0, 1);
    func_02002a58(sp10);
}
}
