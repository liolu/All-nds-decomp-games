/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a3818();
void func_02001970();
void func_ov078_0222bb5c();
void func_ov078_0222bccc();
extern M2C_UNK data_ov078_0223003c;
extern M2C_UNK data_ov078_02230048;
extern s32 data_ov078_022305fc;
extern M2C_UNK data_ov078_02230e34;
extern M2C_UNK data_ov078_02230eac;

void func_ov078_0222ba98(s32 arg0) {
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

    spC = arg0;
    func_020a3818(sp38, &data_ov078_02230048);
    func_020a3818(sp44, &data_ov078_0223003c);
    func_02001970(sp1C, 0x2800);
    func_02001970(sp18, 0x28000);
    func_ov078_0222bb5c(spC + 0x14DC, sp44, sp38, 0x5A, 1, sp1C, sp18);
    var_r7 = 0;
    do {
        func_020a3818(sp20, ((M2C_UNK *) ((s8 *) &data_ov078_02230eac + var_r7 * 0xC)));
        func_020a3818(sp2C, ((M2C_UNK *) ((s8 *) &data_ov078_02230e34 + var_r7 * 0xC)));
        func_02001970(sp14, 0x2800);
        func_02001970(sp10, 0x28000);
        func_ov078_0222bb5c(spC + 0x14DC, sp2C, sp20, *((s32 *) ((s8 *) &data_ov078_022305fc + var_r7 * 4)), 2, sp14, sp10);
        var_r7 += 1;
    } while (var_r7 < 0xA);
    func_ov078_0222bccc(spC + 0x2284);
}
