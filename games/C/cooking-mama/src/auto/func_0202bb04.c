/* compiler: 1.2/sp4 */
#include "m2c.h"

extern M2C_UNK data_020db2a0;

void func_0202bb04(s32 arg0) {
    s32 var_ip;
    u16 temp_r1;

    var_ip = 0;
    do {
        if (M2C_FIELD(((M2C_UNK *) ((s8 *) &data_020db2a0 + var_ip * 0x2C)), s32 *, 0) == 4) {
            if (!(M2C_FIELD(((M2C_UNK *) ((s8 *) &data_020db2a0 + var_ip * 0x2C)), u16 *, 4) & 0x800)) {
                if (arg0 != 0) {
                    M2C_FIELD(((M2C_UNK *) ((s8 *) &data_020db2a0 + var_ip * 0x2C)), u16 *, 4) |= 0x200;
                } else {
                    M2C_FIELD(((M2C_UNK *) ((s8 *) &data_020db2a0 + var_ip * 0x2C)), u16 *, 4) &= ~0x200;
                }
            }
        }
        var_ip += 1;
    } while (var_ip < 0x200);
}
