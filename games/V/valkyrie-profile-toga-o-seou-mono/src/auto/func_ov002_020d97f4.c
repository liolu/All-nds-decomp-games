/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov002_020d97f4(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r3;
    u16 temp_r2;
    u8 temp_r0;
    void *temp_r2_2;
    void *var_ip;

    var_ip = arg0;
    var_r3 = 0;
loop_1:
    if (arg1 != M2C_FIELD(var_ip, u16 *, 0x3F0)) {
        var_r3 += 1;
        var_ip += 0x30;
        if (var_r3 < 0x34) {
            goto loop_1;
        }
    }
    temp_r2 = (u16) var_r3;
    if (temp_r2 == 0x34) {
        return;
    }
    temp_r1   = temp_r2 * 0x30;
    temp_r2_2 = arg0 + 0x3F3;
    temp_r0   = *(u8 *) ((s8 *) temp_r2_2 + temp_r1);
    if ((u32) temp_r0 <= 0xFEU) {
        *(s8 *) ((s8 *) temp_r2_2 + temp_r1) = temp_r0 + 1;
    }
}
