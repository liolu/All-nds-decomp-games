/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov006_020c5d64(void *arg0, s32 arg1) {
    u8 var_r3;
    s32 var_ip;
    s32 var_lr;
    void *var_r1;

    M2C_FIELD(arg0, s32 *, 0x3BC) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C0) = 0;
    if (arg1 == 1) {
        var_r3 = 1;
        var_ip = 8;
    } else {
        var_r3 = 9;
        var_ip = 0x10;
    }
    var_lr = 0;
    if (var_ip <= 0) {
        return;
    }
    do {
        if (var_r3 == 0) {
            var_r1 = NULL;
        } else {
            var_r1 = M2C_FIELD((arg0 + (var_r3 * 4)), void **, 0x38);
        }
        if ((var_r1 != 0) && (M2C_FIELD(M2C_FIELD(var_r1, void **, 0x44), u16 *, 0x66) & 1)) {
            M2C_FIELD((arg0 + M2C_FIELD(arg0, s32 *, 0x3BC)), u8 *, 0x3A4) = var_r3;
            M2C_FIELD(arg0, s32 *, 0x3BC) += 1;
        }
        var_lr += 1;
        var_r3 += 1;
    } while (var_lr < var_ip);
}
