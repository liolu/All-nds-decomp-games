/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_020c5f7c;
extern M2C_UNK data_020c5f84;

s32 func_020361b8(void *arg0, s8 *arg1) {
    u8 var_lr;

    var_lr = 0;
loop_1:
    if (M2C_FIELD(arg0, u16 *, 8) == *((M2C_UNK *) ((s8 *) &data_020c5f7c + (var_lr << 5)))) {
        M2C_FIELD(arg0, u8 *, 0x2E) = var_lr;
    } else {
        var_lr += 1;
        if ((u32) var_lr < 4U) {
            goto loop_1;
        }
    }
    *arg1 = (s8) * ((M2C_UNK *) ((s8 *) &data_020c5f84 + (var_lr << 5)));
    return 1;
}
