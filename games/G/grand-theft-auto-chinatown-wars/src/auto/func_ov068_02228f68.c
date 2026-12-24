/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02002008();
void func_020a3818();
void func_02001970();
void func_ov068_0222907c();
void func_ov068_022291ec();
void func_020a24a4();
extern s32 data_ov068_0222b81c;
extern M2C_UNK data_ov068_0222b92c;
extern M2C_UNK data_ov068_0222b9b0;

void func_ov068_02228f68(s32 arg0) {
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC;
    s32 var_r7;

    spC    = arg0;
    var_r7 = 0;
    do {
        if ((u32) (var_r7 - 1) <= 1U) {
            func_02002008(sp1C, 2);
            func_020a3818(sp50, ((M2C_UNK *) ((s8 *) &data_ov068_0222b9b0 + var_r7 * 0xC)));
            func_020a3818(sp5C, ((M2C_UNK *) ((s8 *) &data_ov068_0222b92c + var_r7 * 0xC)));
            func_02001970(sp18, 0x19000);
            func_ov068_0222907c(spC + 0x1BC, sp5C, sp50, *((s32 *) ((s8 *) &data_ov068_0222b81c + var_r7 * 4)), 1, sp1C, sp18);
        } else if (var_r7 == 9) {
            func_02002008(sp14, 2);
            func_020a3818(sp38, ((M2C_UNK *) ((s8 *) &data_ov068_0222b9b0 + var_r7 * 0xC)));
            func_020a3818(sp44, ((M2C_UNK *) ((s8 *) &data_ov068_0222b92c + var_r7 * 0xC)));
            func_02001970(sp18, 0x19000);
            func_ov068_0222907c(spC + 0x1BC, sp44, sp38, *((s32 *) ((s8 *) &data_ov068_0222b81c + var_r7 * 4)), 2, sp14, sp18);
        } else {
            func_02002008(sp10, 4);
            func_020a3818(sp20, ((M2C_UNK *) ((s8 *) &data_ov068_0222b9b0 + var_r7 * 0xC)));
            func_020a3818(sp2C, ((M2C_UNK *) ((s8 *) &data_ov068_0222b92c + var_r7 * 0xC)));
            func_02001970(sp18, 0x19000);
            func_ov068_0222907c(spC + 0x1BC, sp2C, sp20, *((s32 *) ((s8 *) &data_ov068_0222b81c + var_r7 * 4)), 1, sp10, sp18);
        }
        var_r7 += 1;
    } while (var_r7 < 0xB);
    func_ov068_022291ec(spC + 0x1BC);
    func_020a24a4(spC + 0xF64);
}
