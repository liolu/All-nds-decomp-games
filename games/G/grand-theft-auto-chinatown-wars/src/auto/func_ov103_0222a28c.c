/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020bf1c0();
void func_02016cbc();
void func_020b01d8();
s32 func_ov103_0222813c();
void func_020a3818();
void func_02001970();
void func_ov103_0222a3bc();
void func_ov103_0222a52c();
void func_ov103_0222a53c();
void func_ov103_02227408();
void func_ov103_0222a6e0();
extern M2C_UNK data_021ebfe9;
extern s32 data_ov103_0222dd84;
extern M2C_UNK data_ov103_0222de7c;
extern M2C_UNK data_ov103_0222dedc;

void func_ov103_0222a28c(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10;
    s32 spC;
    s32 var_r4;

    spC = arg0;
    func_020bf1c0(&data_021ebfe9, 0, 0, 0, 1);
    func_02016cbc(arg0 + 0x1C, arg2);
    func_020b01d8(arg0 + 0x34, arg1);
    *(s32 *) func_ov103_0222813c(arg0 + 0xDEC, 0) = 1;
    *(s32 *) func_ov103_0222813c(arg0 + 0xDEC, 1) = 3;
    *(s32 *) func_ov103_0222813c(arg0 + 0xDEC, 2) = 6;
    sp10                                          = arg0;
    var_r4                                        = 0;
    sp10                                          = arg0 + 0x3C;
    do {
        if ((var_r4 == 2) || (var_r4 == 3) || (var_r4 == 7)) {
            func_020a3818(sp34, ((M2C_UNK *) ((s8 *) &data_ov103_0222dedc + var_r4 * 0xC)));
            func_020a3818(sp40, ((M2C_UNK *) ((s8 *) &data_ov103_0222de7c + var_r4 * 0xC)));
            func_02001970(sp18, 0x5000);
            func_02001970(sp14, 0x19000);
            func_ov103_0222a3bc(sp10, sp40, sp34, *((s32 *) ((s8 *) &data_ov103_0222dd84 + var_r4 * 4)), 3, sp18, sp14);
        } else {
            func_020a3818(sp1C, ((M2C_UNK *) ((s8 *) &data_ov103_0222dedc + var_r4 * 0xC)));
            func_020a3818(sp28, ((M2C_UNK *) ((s8 *) &data_ov103_0222de7c + var_r4 * 0xC)));
            func_02001970(sp18, 0x5000);
            func_02001970(sp14, 0x19000);
            func_ov103_0222a3bc(sp10, sp28, sp1C, *((s32 *) ((s8 *) &data_ov103_0222dd84 + var_r4 * 4)), 1, sp18, sp14);
        }
        var_r4 += 1;
    } while (var_r4 < 8);
    func_ov103_0222a52c(spC + 0x3C);
    func_ov103_0222a53c(spC);
    func_ov103_02227408(spC);
    func_ov103_0222a6e0(spC);
}
