/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern M2C_UNK data_020b1adc;

M2C_UNK *func_02023170(void) {
    M2C_UNK *var_r0;
    s32 var_r2;

    var_r0 = &data_020b1adc;
    var_r2 = 0;
loop_1:
    if (M2C_FIELD(var_r0, u8 *, 0x14) == 0xFF) {
        return var_r0;
    }
    var_r2 += 1;
    var_r0 = (M2C_UNK *) ((s8 *) var_r0 + 0x40);
    if (var_r2 >= 0x20) {
        return NULL;
    }
    goto loop_1;
}
