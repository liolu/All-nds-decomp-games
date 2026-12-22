#include "m2c.h"

s32 func_020a8c8c();    /* extern */
M2C_UNK func_020a979c();            /* extern */
extern void *data_02101e88;

void func_020a97f8(void *arg0) {
    s16 temp_r4;
    s16 temp_r5;
    u8 temp_ip;
    u8 temp_lr;

    if (M2C_FIELD(arg0, u8 *, 5) == 0) {
        return;
    }
    temp_r4 = M2C_FIELD(data_02101e88, s16 *, 0);
    temp_r5 = M2C_FIELD(data_02101e88, s16 *, 2);
    if (M2C_FIELD(data_02101e88, u8 *, 0x14) != 0) {
        temp_lr = M2C_FIELD(arg0, u8 *, 0x11);
        temp_ip = M2C_FIELD(arg0, u8 *, 0x10);
        if (func_020a8c8c(temp_r4, temp_r5, (s16) (M2C_FIELD(arg0, s16 *, 8) - ((s32) temp_ip >> 1)),
                          (s16) (M2C_FIELD(arg0, s16 *, 0xA) - ((s32) temp_lr >> 1)), (s32) temp_ip, (s32) temp_lr) != 0) {
            M2C_FIELD(arg0, u8 *, 6) = 1U;
        }
    }
    if ((M2C_FIELD(arg0, u8 *, 6) != 0) && (M2C_FIELD(data_02101e88, u8 *, 0x16) != 0)) {
        M2C_FIELD(arg0, u8 *, 6) = 0U;
    }
    if (M2C_FIELD(arg0, u8 *, 6) == 0) {
        return;
    }
    func_020a979c(arg0, temp_r4, temp_r5);
}
