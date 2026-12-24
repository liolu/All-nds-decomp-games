/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void func_0202092c(void *arg0) {
    s16 temp_ip;
    s16 temp_lr;
    s16 temp_r2;
    s16 temp_r3_2;
    s32 temp_ip_2;
    s32 temp_r3;

    M2C_FIELD(arg0, s32 *, 0x38) = (s32) (M2C_FIELD(arg0, s32 *, 0x38) + M2C_FIELD(arg0, s16 *, 0x28));
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (M2C_FIELD(arg0, s32 *, 0x3C) + M2C_FIELD(arg0, s16 *, 0x2A));
    M2C_FIELD(arg0, s16 *, 0x28) = (s16) (M2C_FIELD(arg0, s16 *, 0x28) + M2C_FIELD(arg0, s16 *, 0x30));
    M2C_FIELD(arg0, s16 *, 0x2A) = (s16) (M2C_FIELD(arg0, s16 *, 0x2A) + M2C_FIELD(arg0, s16 *, 0x32));
    temp_r2                      = M2C_FIELD(arg0, s16 *, 0x30);
    temp_ip                      = M2C_FIELD(arg0, s16 *, 0x2C);
    temp_r3                      = temp_ip - M2C_FIELD(arg0, s16 *, 0x28);
    if ((s32) ((temp_r3 + (temp_r3 >> 0x1F)) ^ (temp_r3 >> 0x1F)) <=
        (s32) ((temp_r2 + (temp_r2 >> 0x1F)) ^ (temp_r2 >> 0x1F))) {
        M2C_FIELD(arg0, s16 *, 0x28) = temp_ip;
        M2C_FIELD(arg0, s16 *, 0x30) = 0;
        M2C_FIELD(arg0, s16 *, 0x2C) = (s16) (M2C_FIELD(arg0, s16 *, 0x2C) + 1);
    }
    temp_lr   = M2C_FIELD(arg0, s16 *, 0x2E);
    temp_r3_2 = M2C_FIELD(arg0, s16 *, 0x32);
    temp_ip_2 = temp_lr - M2C_FIELD(arg0, s16 *, 0x2A);
    if ((s32) ((temp_ip_2 + (temp_ip_2 >> 0x1F)) ^ (temp_ip_2 >> 0x1F)) >
        (s32) ((temp_r3_2 + (temp_r3_2 >> 0x1F)) ^ (temp_r3_2 >> 0x1F))) {
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x2A) = temp_lr;
    M2C_FIELD(arg0, s16 *, 0x32) = 0;
    M2C_FIELD(arg0, s16 *, 0x2E) = (s16) (M2C_FIELD(arg0, s16 *, 0x2E) + 1);
}
