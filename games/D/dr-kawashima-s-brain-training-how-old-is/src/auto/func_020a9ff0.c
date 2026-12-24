/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020a9ff0(void *arg0, void *arg1) {
    s16 temp_ip;
    s16 temp_lr;
    s16 temp_r2;
    s16 temp_r2_2;
    s16 temp_r3;
    s16 temp_r4;

    if ((u32) M2C_FIELD(arg0, u8 *, 0x18) >= 3U) {
        temp_r4 = M2C_FIELD(arg1, s16 *, 0xA);
        temp_lr = M2C_FIELD(arg1, s16 *, 0x12);
        if ((s32) temp_lr < (s32) temp_r4) {
            temp_ip = M2C_FIELD(arg1, s16 *, 6);
            temp_r3 = M2C_FIELD(arg1, s16 *, 0x16);
            if ((s32) temp_r3 > (s32) temp_ip) {
                temp_r2 = M2C_FIELD(arg1, s16 *, 0x40);
                if (((s32) temp_r2 > (s32) M2C_FIELD(arg1, s16 *, 0x30)) &&
                    ((s32) temp_r2 > (s32) M2C_FIELD(arg1, s16 *, 0x38))) {
                    temp_r2_2 = M2C_FIELD(arg1, s16 *, 0x44);
                    if (((s32) temp_r2_2 < (s32) M2C_FIELD(arg1, s16 *, 0x34)) &&
                        ((s32) temp_r2_2 < (s32) M2C_FIELD(arg1, s16 *, 0x3C)) &&
                        ((s32) (((M2C_FIELD(arg1, s16 *, 0xE) + temp_r4) - temp_ip) - M2C_FIELD(arg1, s16 *, 2)) <
                         (s32) ((temp_lr - temp_r3) * 4))) {
                        return 3;
                    }
                }
            }
        }
    }
    return 0;
}
