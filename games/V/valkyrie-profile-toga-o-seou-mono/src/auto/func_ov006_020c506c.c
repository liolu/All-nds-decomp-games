/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov006_020c506c(void *arg0) {
    u8 *var_r2;
    s32 var_r3;
    u8 var_ip;
    void *var_r4;
    s32 var_lr;

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x37C), u8 *, 0x112) == 1) {
        if (M2C_FIELD(arg0, u8 *, 0x430) == 0) {
            var_lr = 1;
        } else {
            var_lr = 2;
        }
    } else if (M2C_FIELD(arg0, u8 *, 0x430) == 0) {
        var_lr = 2;
    } else {
        var_lr = 1;
    }
    var_r3 = 0;
    var_ip = 1;
    var_r2 = arg0 + 0x313;
    do {
        if (var_ip == 0) {
            var_r4 = NULL;
        } else {
            var_r4 = M2C_FIELD((arg0 + (var_ip * 4)), void **, 0x38);
        }
        if (var_r4 != 0) {
            if ((var_lr == M2C_FIELD(M2C_FIELD(var_r4, void **, 0x44), u8 *, 0x112)) &&
                !(M2C_FIELD(M2C_FIELD(var_r4, void **, 0x44), u16 *, 0x66) & 1)) {
                if (*(u8 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0x164) +
                             ((M2C_FIELD(M2C_FIELD(var_r4, void **, 0x44), u8 *, 0x117) * M2C_FIELD(arg0, s32 *, 0x13C)) +
                              M2C_FIELD(M2C_FIELD(var_r4, void **, 0x44), u8 *, 0x116))) == 0) {
                    M2C_FIELD(var_r4, s8 *, 0xE6) = 0;
                } else {
                    M2C_FIELD(var_r4, s8 *, 0xE6) = 1;
                    *var_r2                       = var_ip;
                    var_r2 += 1;
                    var_r3 += 1;
                }
            }
        }
        var_ip += 1;
    } while ((u32) var_ip <= 0x18U);
    M2C_FIELD(arg0, s32 *, 0x324) = var_r3;
    M2C_FIELD(arg0, u8 *, 0x328)  = (u8) M2C_FIELD(arg0, u8 *, 0x16C);
    M2C_FIELD(arg0, u8 *, 0x329)  = (u8) M2C_FIELD(arg0, u8 *, 0x16D);
}
