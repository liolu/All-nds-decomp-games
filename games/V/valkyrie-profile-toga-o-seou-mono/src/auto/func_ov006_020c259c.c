/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02067800();
s32 func_ov006_020c259c(void *arg0) {
    s32 var_r3;

    if (M2C_FIELD(arg0, s32 *, 0x284) < 2) {
        return 0;
    }
    var_r3 = M2C_FIELD(arg0, s32 *, 0x280);
    if (M2C_FIELD(arg0, u16 *, 0x412) & 0x60) {
        var_r3 = M2C_FIELD(arg0, s32 *, 0x280) - 1;
        if (var_r3 < 0) {
            var_r3 = M2C_FIELD(arg0, s32 *, 0x284) - 1;
        }
    } else if (M2C_FIELD(arg0, u16 *, 0x412) & 0x90) {
        var_r3 = M2C_FIELD(arg0, s32 *, 0x280) + 1;
        if (var_r3 >= M2C_FIELD(arg0, s32 *, 0x284)) {
            var_r3 = 0;
        }
    }
    if (var_r3 == M2C_FIELD(arg0, s32 *, 0x280)) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x280) = var_r3;
    M2C_FIELD(arg0, u8 *, 0x288)  = (u8) M2C_FIELD((arg0 + (var_r3 * 0x10)), u8 *, 0x186);
    func_02067800(4, 1);
    return 1;
}
