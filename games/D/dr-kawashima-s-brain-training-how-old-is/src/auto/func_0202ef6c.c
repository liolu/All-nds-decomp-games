/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s8 data_020c8b08;

s32 func_0202ef6c(s8 **arg0) {
    s32 var_lr;
    s8 *var_ip;
    s8 *var_r3;

    var_r3 = &data_020c8b08;
    var_ip = (*arg0);
    var_lr = 0;
loop_1:
    if (*var_r3 != *var_ip) {
        return 0;
    }
    var_lr += 1;
    var_ip += 1;
    var_r3 += 1;
    if (var_lr >= 0xE) {
        if (M2C_FIELD((*arg0), u16 *, 0xE) == 0x6E) {
            return 1;
        }
        return 0;
    }
    goto loop_1;
}
