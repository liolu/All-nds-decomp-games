/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov012_022219ac();
s32 func_ov012_022219a0();
s32 func_ov012_022219b8();
void func_ov012_02221f88();
void func_ov012_02221f9c();
void func_ov012_02222010();
void func_020a3818();
void func_020a7edc();
void func_020aa8d0();
void func_020aa800();
void func_02002008();
void func_020aa9e0();
void func_020aa758();
void func_020a8108();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov012_02223c24;

void func_ov012_02221e9c(s32 arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];
    s32 temp_r4;
    s32 var_r5;

    var_r5 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x590) > 0) {
        temp_r4 = arg0 + 0xE8;
        do {
            if ((func_ov012_022219a0(func_ov012_022219ac(temp_r4, var_r5)) != 0) &&
                (func_ov012_022219b8(func_ov012_022219ac(temp_r4, var_r5)) != 0)) {
                func_ov012_02221f88(func_ov012_022219ac(temp_r4, var_r5));
                func_ov012_02221f9c(func_ov012_022219ac(temp_r4, var_r5));
                func_ov012_02222010(func_ov012_022219ac(temp_r4, var_r5));
            }
            var_r5 += 1;
        } while (var_r5 < (s32) M2C_FIELD(arg0, s32 *, 0x590));
    }
    func_020a3818(sp30, (s32) ((M2C_UNK *) ((s8 *) &data_ov012_02223c24 + (0xC * M2C_FIELD(arg0, s32 *, 0x30)))));
    func_020a7edc(sp24, &data_021ec7a8, sp30, 1, 1);
    func_020aa8d0(arg0 + 0x3C, sp24);
    func_020aa800(sp24);
    func_02002008(sp8, 5);
    func_020aa9e0(arg0 + 0x3C, sp8);
    func_020aa758(spC, arg0 + 0x3C);
    func_020a3818(sp18, (s32) ((M2C_UNK *) ((s8 *) &data_ov012_02223c24 + (0xC * M2C_FIELD(arg0, s32 *, 0x30)))));
    func_020a8108(&data_021ec7a8, sp18, 0, 0x4CD, 7, spC);
    func_020aa800(spC);
}
