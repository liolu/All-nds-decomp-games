/* compiler: 1.2/sp4 */
#include "m2c.h"

extern M2C_UNK data_020db2a0;

void func_0202bab0(s32 arg0, s32 arg1) {
    s32 var_ip;

    var_ip = 0;
    do {
        if ((arg0 == M2C_FIELD(((M2C_UNK *) ((s8 *) &data_020db2a0 + var_ip * 0x2C)), s32 *, 0)) &&
            (M2C_FIELD(((M2C_UNK *) ((s8 *) &data_020db2a0 + var_ip * 0x2C)), s32 *, 0x28) != 0)) {
            if (arg1 != 0) {
                M2C_FIELD(((M2C_UNK *) ((s8 *) &data_020db2a0 + var_ip * 0x2C)), u16 *, 4) =
                    (u16) (M2C_FIELD(((M2C_UNK *) ((s8 *) &data_020db2a0 + var_ip * 0x2C)), u16 *, 4) | 0x100);
            } else {
                M2C_FIELD(((M2C_UNK *) ((s8 *) &data_020db2a0 + var_ip * 0x2C)), u16 *, 4) =
                    (u16) (M2C_FIELD(((M2C_UNK *) ((s8 *) &data_020db2a0 + var_ip * 0x2C)), u16 *, 4) & ~0x100);
            }
        }
        var_ip += 1;
    } while (var_ip < 0x200);
}
