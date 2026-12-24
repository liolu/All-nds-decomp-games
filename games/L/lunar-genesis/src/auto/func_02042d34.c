/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern M2C_UNK data_020ad0e8;
extern M2C_UNK data_020b5178;

void func_02042d34(void) {
    s16 temp_r0;
    s32 var_ip;

    var_ip                                 = 0;
    M2C_FIELD(&data_020b5178, s16 *, 0x1C) = 0;
    do {
        temp_r0 = M2C_FIELD(((M2C_UNK *) ((s8 *) &data_020ad0e8 + (var_ip * 4))), s16 *, 0x409C);
        var_ip += 1;
        if (temp_r0 != -1) {
            M2C_FIELD(&data_020b5178, s16 *, 0x1C) = (s16) (M2C_FIELD(&data_020b5178, s16 *, 0x1C) + 1);
        }
    } while (var_ip < 3);
}
