/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_0202b694();   /* extern */
extern s32 data_020db2a0;
extern M2C_UNK data_021009dc;

void func_0202b9b0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r7;

    var_r7 = 0;
    do {
        if (*((s32 *) ((s8 *) &data_020db2a0 + var_r7 * 0x2C)) == 4) {
            func_0202b694(4, &data_021009dc, ((s32 *) ((s8 *) &data_020db2a0 + var_r7 * 0x2C)));
        }
        var_r7 += 1;
    } while (var_r7 < 0x200);
}
