/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov002_020eb7f8(void *arg0, s32 arg1) {
    u8 var_r3;
    s32 var_r2;
    s32 var_ip;

    var_ip = 1;
    var_r3 = 0;
    M2C_FIELD(arg0, u16 *, 4) &= ~(u16) (1 << arg1);
    var_r2 = 0;
    do {
        var_r2 += 1;
        if (var_ip & M2C_FIELD(arg0, u16 *, 4)) {
            var_r3 += 1;
        }
        var_ip *= 2;
    } while (var_r2 < 0xA);
    M2C_FIELD(arg0, u8 *, 6) = var_r3;
}
