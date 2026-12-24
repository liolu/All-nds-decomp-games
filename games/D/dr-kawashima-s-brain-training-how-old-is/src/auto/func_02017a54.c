/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200f5fc();
s32 func_02017a54(void *arg0) {
    s32 temp_r0;
    u16 var_lr;
    u16 var_ip;
    s32 var_r1;

    temp_r0 = func_0200f5fc();
    if (temp_r0 == 0) {
        return 0;
    }
    var_ip = 0;
    var_lr = M2C_FIELD(arg0, u16 *, 4);
loop_3:
    if ((temp_r0 & (1 << (var_lr - 1))) && (M2C_FIELD(arg0, u16 *, 4) != var_lr)) {
        M2C_FIELD(arg0, u16 *, 4) = var_lr;
    } else {
        var_ip += 1;
        if (var_lr == 0x10) {
            var_r1 = 1;
        } else {
            var_r1 = var_lr + 1;
        }
        var_lr = var_r1;
        if ((u32) var_ip < 0x10U) {
            goto loop_3;
        }
    }
    return 1;
}
