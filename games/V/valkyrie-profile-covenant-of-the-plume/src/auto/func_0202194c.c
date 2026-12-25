/* compiler: 2.0/sp2p2 -O2,p */
#include "m2c.h"

extern M2C_UNK data_020ad32c;

u16 func_0202194c(void *arg0, void *arg1) {
    s32 var_r2_2;
    s32 var_r3;
    s32 temp_ip;
    u16 temp_lr;
    u16 temp_r2;
    u16 var_r2;
    void *temp_ip_2;

    temp_lr = M2C_FIELD(arg0, u16 *, 0xC);
    var_r3  = 0;
    temp_ip = M2C_FIELD(arg0, u16 *, 0xE);
    if (((s32) temp_ip <= (s32) (temp_lr + 1)) && ((u32) M2C_FIELD(arg0, u16 *, 0xA) <= (u32) temp_lr)) {
        var_r3 = 1;
    }
    if (var_r3 == 0) {
        var_r2 = 0;
    } else {
        var_r2 = (temp_lr - temp_ip) + 1;
    }
    if ((u32) var_r2 >= 1U) {
        var_r2_2 = 1;
    } else {
        var_r2_2 = 0;
    }
    if (var_r2_2 == 0) {
        return 0xFFFEU;
    }
    temp_r2                           = M2C_FIELD(arg0, s16 *, 0xE);
    temp_ip                           = M2C_FIELD(arg0, s32 *, 0) * 0x540;
    temp_ip_2                         = temp_ip + (s32) &data_020ad32c + 0x100 + (temp_r2 << 5);
    M2C_FIELD(temp_ip_2, s16 *, 6)    = (s16) ((s32) M2C_FIELD(arg1, s32 *, 0) >> 4);
    M2C_FIELD(temp_ip_2, s16 *, 0xE)  = (s16) ((s32) M2C_FIELD(arg1, s32 *, 4) >> 4);
    M2C_FIELD(temp_ip_2, s16 *, 0x16) = (s16) ((s32) M2C_FIELD(arg1, s32 *, 8) >> 4);
    M2C_FIELD(temp_ip_2, s16 *, 0x1E) = (s16) ((s32) M2C_FIELD(arg1, s32 *, 0xC) >> 4);
    M2C_FIELD(arg0, u16 *, 0xE) += 1;
    return temp_r2;
}
