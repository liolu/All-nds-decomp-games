/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
s32 func_0202bdf4();
s32 func_0202b014();
s32 func_0202b024(); /* extern */
M2C_UNK func_0202b1a0();                      /* extern */
extern s16 data_021108c4;
extern M2C_UNK data_021108d0;
extern M2C_UNK data_021109cc;

s32 func_02050a1c(void) {
    void *temp_r0_2;
    s32 temp_r1;
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r1_2;
    s32 temp_r5;
    s32 temp_r4;
    M2C_UNK var_r2;

    temp_r0_2 = (void *) func_0202f368();
    temp_r1   = M2C_FIELD(temp_r0_2, s32 *, 0x24);
    temp_r0   = func_0202bdf4(((s32 *) &data_021108c4)[temp_r1 * 5], temp_r1);
    if (temp_r0 == 0) {
        return temp_r0;
    }
    temp_r0_3 = M2C_FIELD(temp_r0_2, s32 *, 0x24) * 0x14;
    temp_r1_2 = *(s32 *) ((s8 *) &data_021108c4 + temp_r0_3);
    temp_r5   = M2C_FIELD(temp_r1_2, s16 *, 6);
    temp_r4   = M2C_FIELD(temp_r1_2, s16 *, 8);
    func_0202b1a0((s8 *) &data_021108c4 + temp_r0_3);
    if (*((M2C_UNK *) ((s8 *) &data_021108d0 + (M2C_FIELD(temp_r0_2, s32 *, 0x24) * 0x14))) == 0) {
        var_r2 = 5;
    } else {
        var_r2 = 1;
    }
    *((M2C_UNK *) ((s8 *) &data_021108c4 + (M2C_FIELD(temp_r0_2, s32 *, 0x24) * 0x14))) =
        func_0202b024(3, &data_021109cc, var_r2, -1, 0);
    func_0202b014(*((M2C_UNK *) ((s8 *) &data_021108c4 + (M2C_FIELD(temp_r0_2, s32 *, 0x24) * 0x14))), temp_r5, temp_r4, 1);
    M2C_FIELD(temp_r0_2, s32 *, 0x10) = 1;
    return 1;
}
