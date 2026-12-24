/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a3818();
void func_020be248();
void func_020be264();
extern M2C_UNK data_021ebfe9;
extern s32 data_ov000_02214a18;
extern s32 data_ov000_02214a7c;
extern M2C_UNK data_ov000_02214aac;
extern M2C_UNK data_ov000_02214c80;

void func_ov000_0220e820(void) {
    s32 spC[3];
    s32 sp0[3];
    s32 var_r6_2;
    s32 var_r6;

    var_r6 = 0;
    do {
        func_020a3818((s32) spC, (s32) ((M2C_UNK *) ((s8 *) &data_ov000_02214c80 + var_r6 * 0xC)));
        func_020be248((s32) &data_021ebfe9, (s32) spC, *((s32 *) ((s8 *) &data_ov000_02214a7c + var_r6 * 4)));
        var_r6 += 1;
    } while (var_r6 < 0xC);
    var_r6_2 = 0;
    do {
        func_020a3818((s32) sp0, (s32) ((M2C_UNK *) ((s8 *) &data_ov000_02214aac + var_r6_2 * 0xC)));
        func_020be264((s32) &data_021ebfe9, (s32) sp0, *((s32 *) ((s8 *) &data_ov000_02214a18 + var_r6_2 * 4)));
        var_r6_2 += 1;
    } while (var_r6_2 < 5);
}
