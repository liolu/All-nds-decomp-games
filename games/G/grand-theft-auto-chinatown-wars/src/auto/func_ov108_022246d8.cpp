/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454(...);
void func_ov108_02224764(...);
void func_020a3818(...);
void func_ov108_02224770(...);
void func_ov108_02224788(...);
void func_01fff558(...);
void func_ov108_02224838(...);
void func_02002a58(...);
extern M2C_UNK data_ov108_0222cfb0;
extern M2C_UNK data_ov108_0222cfbc;
extern M2C_UNK data_ov108_0222cfc8;
extern M2C_UNK data_ov108_0222de28;
extern M2C_UNK data_ov108_0222e660;

void func_ov108_022246d8(s32 arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp10[2];

    func_020af454(arg0);
    func_ov108_02224764(&data_ov108_0222e660, arg0, arg0 + 0x4C);
    func_020a3818(sp30, &data_ov108_0222cfb0);
    func_ov108_02224770(&data_ov108_0222e660, sp30, 0x163);
    func_020a3818(sp18, &data_ov108_0222cfc8);
    func_020a3818(sp24, &data_ov108_0222cfbc);
    func_ov108_02224788(&data_ov108_0222e660, sp24, sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov108_0222de28));
    func_ov108_02224838(&data_ov108_0222e660, sp10, 0x12C, 0, -1, 0, 0, 1);
    func_02002a58(sp10);
}
}
