/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020b01d8();
void func_020a3818();
void func_02001970();
void func_ov083_02225050();
void func_01fff558();
void func_020a7674();
void func_02002a58();
extern M2C_UNK data_021ec67c;
extern s32 data_ov083_0222cb3c;
extern M2C_UNK data_ov083_0222cea4;
extern M2C_UNK data_ov083_0222cee0;
extern M2C_UNK data_ov083_0222cfb8;
extern M2C_UNK data_ov083_0222da30;

void func_ov083_02224f9c(s32 arg0, s32 arg1) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp10[2];
    s32 spC;
    s32 var_r7;

    spC = arg0;
    func_020b01d8(arg0 + 0x1CC, arg1);
    var_r7 = 0;
    do {
        func_020a3818(sp30, ((M2C_UNK *) ((s8 *) &data_ov083_0222cee0 + var_r7 * 0xC)));
        func_020a3818(sp3C, ((M2C_UNK *) ((s8 *) &data_ov083_0222cea4 + var_r7 * 0xC)));
        func_02001970(sp20, 0x2000);
        func_02001970(sp1C, 0xF000);
        func_ov083_02225050(spC + 0x1D4, sp3C, sp30, *((s32 *) ((s8 *) &data_ov083_0222cb3c + var_r7 * 4)), 1, sp20, sp1C);
        var_r7 += 1;
    } while (var_r7 < 5);
    func_01fff558(sp10, spC, *(PAIR8 *) (&data_ov083_0222da30));
    func_020a3818(sp24, &data_ov083_0222cfb8);
    func_02001970(sp18, 0x4B000);
    func_020a7674(&data_021ec67c, sp24, sp18, sp10);
    func_02002a58(sp10);
}
