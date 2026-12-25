/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02034cdc(u8 *arg0, u32 arg1) {
    s32 var_lr;
    u32 var_r4;
    u8 *var_r0;
    u8 temp_ip;

    var_r0 = arg0;
    var_lr = 0x655F;
    for (var_r4 = 0; var_r4 < arg1; var_r4 += 1) {
        temp_ip = *var_r0 ^ var_lr;
        var_lr *= 0x4115;
        *var_r0 = temp_ip;
        var_r0 += 1;
    }
}
