/* compiler: 1.2/sp4 */
#include "m2c.h"

extern M2C_UNK data_020db2a0;

void func_0202ba58(s32 arg0, s32 arg1) {
    s32 var_lr;
    u16 temp_r2;

    var_lr = 0;
    do {
        if (M2C_FIELD(((M2C_UNK *) ((s8 *) &data_020db2a0 + var_lr * 0x2C)), s32 *, 0) != 0) {
            if (arg0 & M2C_FIELD(((M2C_UNK *) ((s8 *) &data_020db2a0 + var_lr * 0x2C)), u16 *, 4)) {
                if (arg1 != 0) {
                    M2C_FIELD(((M2C_UNK *) ((s8 *) &data_020db2a0 + var_lr * 0x2C)), u16 *, 4) |= 0x200;
                } else {
                    M2C_FIELD(((M2C_UNK *) ((s8 *) &data_020db2a0 + var_lr * 0x2C)), u16 *, 4) &= ~0x200;
                }
            }
        }
        var_lr += 1;
    } while (var_lr < 0x200);
}
