/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0202fe68(u8 *arg0, s32 arg1, s32 arg2) {
    u8 temp_r1;
    u16 var_lr;
    s32 var_ip;
    s32 temp_r3;

    temp_r3 = arg1 - 2;
    var_lr  = 0;
    var_ip  = 0;
    if (temp_r3 > 0) {
        do {
            temp_r1 = *((u8 *) ((s8 *) arg0 + var_ip * 1));
            var_ip += 1;
            var_lr += temp_r1;
        } while (var_ip < temp_r3);
    }
    if (arg2 == (u16) (0xFFFF - var_lr)) {
        return 1;
    }
    return 0;
}
