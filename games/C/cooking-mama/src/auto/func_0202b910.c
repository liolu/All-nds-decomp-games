/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

void func_0202b544();
extern M2C_UNK data_020db2a0;

void func_0202b910(void) {
    s32 var_r5;

    var_r5 = 0;
    do {
        if ((M2C_FIELD(((M2C_UNK *) ((s8 *) &data_020db2a0 + var_r5 * 0x2C)), s32 *, 0) == 2) &&
            (M2C_FIELD(((M2C_UNK *) ((s8 *) &data_020db2a0 + var_r5 * 0x2C)), s32 *, 0x24) != 0)) {
            func_0202b544(((M2C_UNK *) ((s8 *) &data_020db2a0 + var_r5 * 0x2C)));
        }
        var_r5 += 1;
    } while (var_r5 < 0x200);
}
