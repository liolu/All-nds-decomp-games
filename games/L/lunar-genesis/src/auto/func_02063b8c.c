/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern M2C_UNK data_020b16ec;
extern M2C_UNK data_020b1adc;

void *func_02063b8c(void) {
    s32 var_r3;

    var_r3 = 0;
loop_1:
    if (M2C_FIELD(((M2C_UNK *) ((s8 *) &data_020b16ec + (var_r3 << 6))), u8 *, 0x404) == 0xFF) {
        return (M2C_UNK *) ((s8 *) &data_020b1adc + (var_r3 << 6));
    }
    var_r3 += 1;
    if (var_r3 >= 0x20) {
        return NULL;
    }
    goto loop_1;
}
