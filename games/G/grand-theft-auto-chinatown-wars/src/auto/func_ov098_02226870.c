/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020bd22c();
s32 func_ov098_02225af4();
void func_020a68dc();
void func_02016cf4();
void func_020a3818();
void func_020a6d30();
void func_020b40d4();
extern M2C_UNK data_021ebfe9;
extern s32 data_ov098_0222d56c;
extern M2C_UNK data_ov098_0222d938;

void func_ov098_02226870(void *arg0) {
    s32 sp28[3];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    void *temp_r7;
    s32 var_r4;
    s32 *var_r5;
    M2C_UNK *var_r6;

    M2C_FIELD(arg0, s32 *, 0x118) = 0;
    func_020bd22c(sp20, &data_021ebfe9, 0x17, 0);
    func_020a68dc(func_ov098_02225af4(arg0 + 0xF0, 0), sp20);
    func_02016cf4(sp20);
    func_020bd22c(sp18, &data_021ebfe9, 0x18, 0);
    func_020a68dc(func_ov098_02225af4(arg0 + 0xF0, 1), sp18);
    func_02016cf4(sp18);
    func_020bd22c(sp10, &data_021ebfe9, 0x19, 0);
    func_020a68dc(func_ov098_02225af4(arg0 + 0xF0, 2), sp10);
    func_02016cf4(sp10);
    func_020bd22c(sp8, &data_021ebfe9, 0x1A, 0);
    func_020a68dc(func_ov098_02225af4(arg0 + 0xF0, 3), sp8);
    func_02016cf4(sp8);
    func_020bd22c(sp0, &data_021ebfe9, 0x1B, 0);
    func_020a68dc(func_ov098_02225af4(arg0 + 0xF0, 4), sp0);
    func_02016cf4(sp0);
    var_r6  = &data_ov098_0222d938;
    var_r5  = &data_ov098_0222d56c;
    var_r4  = 0;
    temp_r7 = arg0 + 0xF0;
    do {
        func_020a3818(sp28, var_r6);
        func_020a6d30(func_ov098_02225af4(temp_r7, var_r4), sp28, 0, 0);
        func_020b40d4(func_ov098_02225af4(temp_r7, var_r4), *var_r5);
        var_r4 += 1;
        var_r6 = (M2C_UNK *) ((s8 *) var_r6 + 0xC);
        var_r5 = (s32 *) ((s8 *) var_r5 + 4);
    } while (var_r4 < 5);
}
