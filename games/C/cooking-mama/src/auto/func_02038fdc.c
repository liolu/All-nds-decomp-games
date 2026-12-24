/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
M2C_UNK func_0202b1a0();
extern s32 data_0210cc20;
extern s32 data_0210cc3c[];
s32 func_02038fdc(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r8;
    s32 var_r5;
    M2C_UNK *var_r7;
    s32 var_r6;
    temp_r8 = func_0202f368();
    for (var_r5 = 0; var_r5 < 0xA; var_r5 += 1) {
        temp_r1 = var_r5 + 2;
        if (data_0210cc3c[temp_r1] != 0) {
            func_0202b1a0((M2C_UNK *) (((s8 *) data_0210cc3c) + (temp_r1 * 4)));
        }
    }

    var_r6    = 0;
    temp_r0_2 = *((s16 *) (((s8 *) (((*((s32 *) (((s8 *) temp_r8) + 0x30))) * 2) + data_0210cc20)) + 0xC));
    if (((s32) temp_r0_2) <= 0) {
        return (s32) temp_r0_2;
    }
    var_r7 = data_0210cc3c;
    do {
        if (data_0210cc3c[var_r6] != 0) {
            func_0202b1a0(var_r7);
        }
        temp_r1_2 = var_r6 + 0xC;
        if (data_0210cc3c[temp_r1_2] != 0) {
            func_0202b1a0((M2C_UNK *) (((s8 *) data_0210cc3c) + (temp_r1_2 * 4)));
        }
        var_r6 += 1;
        temp_r0 = *((s16 *) (((s8 *) (data_0210cc20 + ((*((s32 *) (((s8 *) temp_r8) + 0x30))) * 2))) + 0xC));
        var_r7 += 1;
    } while (var_r6 < ((s32) temp_r0));
    return (s32) temp_r0;
}
