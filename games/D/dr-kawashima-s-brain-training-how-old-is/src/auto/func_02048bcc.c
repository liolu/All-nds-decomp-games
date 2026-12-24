/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02048bcc(s32 arg0) {
    s32 var_lr;
    s32 var_ip;
    s32 var_r0;
    s32 temp_r1;

    var_r0 = arg0;
    if (M2C_FIELD(var_r0, u8 *, 0x16) == 0) {
        return;
    }
    if (M2C_FIELD(var_r0, s32 *, 0) != 3) {
        return;
    }
    var_lr                           = 0;
    M2C_FIELD(var_r0, s32 *, var_lr) = 0;
    M2C_FIELD(var_r0, u8 *, 0xC)     = (u8) M2C_FIELD(var_r0, u8 *, 0x16);
    do {
        var_ip = 0;
    loop_6:
        temp_r1                       = var_r0 + var_ip;
        M2C_FIELD(temp_r1, s8 *, 0xD) = 0;
        var_ip += 1;
        if (var_ip < 3) {
            goto loop_6;
        }
        var_lr += 1;
        var_r0 += 3;
    } while (var_lr < 3);
}
