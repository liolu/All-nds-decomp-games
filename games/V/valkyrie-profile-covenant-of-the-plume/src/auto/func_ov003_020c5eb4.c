/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern M2C_UNK data_020bd600;

s32 func_ov003_020c5eb4(void *arg0) {
    s32 var_lr;
    s32 temp_ip;
    s32 temp_r1;
    s32 temp_r3;
    void *temp_r0;
    void *temp_r2;

    var_lr = 0;
    if (M2C_FIELD(&data_020bd600, u16 *, 6) & 1) {
        temp_ip = M2C_FIELD(arg0, s32 *, 0xBC);
        if (temp_ip > 0 && temp_ip <= M2C_FIELD(arg0, s32 *, 0xA4)) {
            if (temp_ip == 1) {
                M2C_FIELD(arg0, s32 *, 0xC4)  = temp_ip;
                M2C_FIELD(arg0, s32 *, 0x234) = var_lr;
                var_lr                        = 1;
            } else {
                temp_r3                       = M2C_FIELD(arg0, s32 *, 0x224);
                M2C_FIELD(arg0, s32 *, 0xC4)  = temp_ip;
                temp_r1                       = M2C_FIELD((u8 *) temp_r3 + (temp_ip - 2) * 0x24, u16 *, 4);
                var_lr                        = 1;
                M2C_FIELD(arg0, s32 *, 0x234) = temp_r1;
            }
        }
    } else if (M2C_FIELD(&data_020bd600, u16 *, 6) & 2) {
        var_lr -= 1;
        M2C_FIELD(arg0, s32 *, 0xC4) = var_lr;
    } else if (M2C_FIELD(&data_020bd600, u16 *, 6) & 4) {
        temp_r1                      = var_lr - 2;
        M2C_FIELD(arg0, s32 *, 0xC4) = temp_r1;
        var_lr                       = 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0xC4) < 0) {
        temp_r0                         = M2C_FIELD(arg0, void **, 0xCC);
        temp_r3                         = M2C_FIELD(temp_r0, s32 *, 0x11C);
        temp_r2                         = M2C_FIELD(temp_r0, void **, 0x1C);
        M2C_FIELD(temp_r2, u8 *, 0x2DF) = 0;
        M2C_FIELD(temp_r2, u8 *, 0x2DA) = (u8) temp_r3;
        M2C_FIELD(temp_r2, u8 *, 0x2D8) = 2;
    }
    return var_lr;
}
