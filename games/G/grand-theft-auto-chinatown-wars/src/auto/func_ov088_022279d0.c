/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a3818();
void func_ov088_02227a78();
void func_ov088_02227bac();
extern s32 data_ov088_02229d78;
extern M2C_UNK data_ov088_02229fe0;
extern s32 data_ov088_0222a040;
extern s32 data_ov088_0222a05c;
extern M2C_UNK data_ov088_0222a3dc;
extern M2C_UNK data_ov088_0222a430;

void func_ov088_022279d0(s32 arg0, s32 arg1) {
    s32 sp20[3];
    s32 sp14[3];
    s32 sp8[3];
    s32 sp4;
    s32 sp0;
    s32 var_r7;
    s32 var_r6_2;
    s32 var_r6_3;

    sp0    = arg0;
    var_r7 = 0;
    sp4    = arg1;
    if (arg1 > 0) {
        do {
            func_020a3818((s32) sp20, (s32) ((M2C_UNK *) ((s8 *) &data_ov088_02229fe0 + var_r7 * 0xC)));
            func_ov088_02227a78((sp0 + 0x1C + var_r7 * 0x10C), (s32) sp20,
                                *((s32 *) ((s8 *) &data_ov088_02229d78 + var_r7 * 4)));
            var_r7 += 1;
        } while (var_r7 < sp4);
    }
    var_r6_2 = 0;
    do {
        func_020a3818((s32) sp14, (s32) ((M2C_UNK *) ((s8 *) &data_ov088_0222a3dc + var_r6_2 * 0xC)));
        func_ov088_02227bac(sp0 + 0x1C, (s32) sp14, *((s32 *) ((s8 *) &data_ov088_0222a040 + var_r6_2 * 4)));
        var_r6_2 += 1;
    } while (var_r6_2 < 7);
    var_r6_3 = 0;
    do {
        func_020a3818((s32) sp8, (s32) ((M2C_UNK *) ((s8 *) &data_ov088_0222a430 + var_r6_3 * 0xC)));
        func_ov088_02227bac(sp0 + 0x128, (s32) sp8, *((s32 *) ((s8 *) &data_ov088_0222a05c + var_r6_3 * 4)));
        var_r6_3 += 1;
    } while (var_r6_3 < 7);
}
