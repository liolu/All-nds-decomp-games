/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern M2C_UNK data_020a1c3c;
extern M2C_UNK data_020a1c98;
extern M2C_UNK data_ov003_020d7568;

void func_ov003_020c086c(void *arg0) {
    void *temp_r2;
    void *temp_r1;
    s32 temp_r3;
    u8 *ip_2;
    s32 var_lr;
    s32 var_r3;
    s32 var_r2;
    u8 *ip;

    temp_r2                      = M2C_FIELD(arg0, void **, 0x3C);
    temp_r1                      = M2C_FIELD(temp_r2, void **, 0x120);
    temp_r3                      = M2C_FIELD(temp_r2, s32 *, 0x11C);
    var_r2                       = (M2C_FIELD(temp_r1, s32 *, 0) & 4) != 0;
    M2C_FIELD(arg0, u8 *, 0xD1)  = (u8) var_r2;
    var_r2                       = M2C_FIELD(temp_r1, u8 *, 0x110) == 7;
    M2C_FIELD(arg0, s32 *, 0x80) = var_r2;
    if (var_r2 == 0) {
        temp_r3 -= 1;
        ip                           = (u8 *) &data_020a1c98 + temp_r3 * 4;
        M2C_FIELD(arg0, s32 *, 0x90) = ip[0];
        M2C_FIELD(arg0, s32 *, 0x98) = ip[1];
        M2C_FIELD(arg0, s32 *, 0x9C) = M2C_FIELD(temp_r1, u8 *, 0xF3);
        ip_2                         = (u8 *) &data_ov003_020d7568 + M2C_FIELD(temp_r1, u8 *, 0xF4) * 3;
        var_lr                       = 0;
        do {
            ((struct {
                u8 p[0xA0];
                s32 e[1];
            } *) (arg0))
                ->e[var_lr] = ip_2[var_lr];
            var_lr += 1;
        } while (var_lr < 3);
    } else {
        var_r3 = M2C_FIELD(temp_r1, u8 *, 0xF5);
        if (var_r3 == 0) {
            var_r3 = 0xC;
        }
        M2C_FIELD(arg0, s32 *, 0x94) = var_r3;
        M2C_FIELD(arg0, u32 *, 0x98) = (u32) (*(s32 *) ((u8 *) &data_020a1c3c + (var_r3 - 1) * 4) * 0x10) >> 0x1A;
        M2C_FIELD(arg0, s32 *, 0x9C) = 1;
    }
    if (!(M2C_FIELD(temp_r1, s32 *, 0) & 2)) {
        M2C_FIELD(arg0, u32 *, 0x98) = 0;
    }
}
