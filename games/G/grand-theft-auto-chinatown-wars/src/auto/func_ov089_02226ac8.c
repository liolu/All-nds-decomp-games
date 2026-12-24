/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a3818();
s32 func_ov089_0222575c();
void func_ov089_02226bf8();
s32 func_ov089_022257b8();
void func_ov089_02226c18();
void func_ov089_02226c3c();
void func_ov089_02226cac();
void func_ov089_02226d00();
void func_ov089_02226d58();
void func_020bd22c();
void func_020a68dc();
void func_02016cf4();
void func_020a6d30();
void func_020b40d4();
void func_020a17e8();
void func_020a1674();
void func_020a1664();
void func_020bde44();
void func_020bde58();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov089_02229120;
extern s32 data_ov089_02229258;
extern s32 data_ov089_02229364;
extern M2C_UNK data_ov089_022293f4;
extern M2C_UNK data_ov089_02229520;

void func_ov089_02226ac8(s32 arg0) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp8[2];
    s32 var_r6_2;
    s32 var_r6;

    var_r6 = 0;
    do {
        func_020a3818(sp28, ((M2C_UNK *) ((s8 *) &data_ov089_02229520 + var_r6 * 0xC)));
        func_ov089_02226bf8(func_ov089_0222575c(arg0 + 0x410, var_r6), sp28,
                            *((s32 *) ((s8 *) &data_ov089_02229364 + var_r6 * 4)));
        var_r6 += 1;
    } while (var_r6 < 9);
    var_r6_2 = 0;
    do {
        func_020a3818(sp1C, ((M2C_UNK *) ((s8 *) &data_ov089_022293f4 + var_r6_2 * 0xC)));
        func_ov089_02226c18(func_ov089_022257b8(arg0 + 0x5E4, var_r6_2), sp1C,
                            *((s32 *) ((s8 *) &data_ov089_02229258 + var_r6_2 * 4)));
        var_r6_2 += 1;
    } while (var_r6_2 < 4);
    func_ov089_02226c3c(arg0 + 0x6C4);
    func_ov089_02226cac(arg0 + 0x78C);
    func_ov089_02226d00(arg0 + 0x7D8);
    func_ov089_02226d58(arg0 + 0x828);
    func_020bd22c(sp8, &data_021ebfe9, 0x1C, 0);
    func_020a68dc(arg0 + 0xD50, sp8);
    func_02016cf4(sp8);
    func_020a3818(sp10, &data_ov089_02229120);
    func_020a6d30(arg0 + 0xD50, sp10, 0, 0);
    func_020b40d4(arg0 + 0xD50, 0);
    func_020a17e8(arg0 + 0x2F0, 1, 1, 0, 0, 0);
    func_020a1674(arg0 + 0x2F0, 1);
    func_020a1664(arg0 + 0x2F0, 1);
    func_020bde44(&data_021ebfe9, 0, 0);
    func_020bde58(&data_021ebfe9, 0, 0);
}
