/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern M2C_UNK data_020bcc00;
extern M2C_UNK data_ov003_020d75b0;

void func_ov003_020c7c6c(void *arg0, void *arg1, s32 arg2) {
    void *temp_r2;
    s32 temp_r4;
    s32 temp_r5;
    s8 var_r1;
    u8 temp_r3;
    u8 temp_r4_2;
    void *temp_lr;
    void *temp_lr_2;
    void *temp_r0;
    void *temp_r3_2;
    void *temp_r5_2;

    if (arg2 < (s32) M2C_FIELD(arg1, s32 *, 0xA4)) {
        temp_r4 = M2C_FIELD(arg1, s32 *, 0xCC);
        temp_r3 = *(u8 *) (temp_r4 + (arg2 * 4));
        temp_r2 = temp_r4 + (arg2 * 4);
        if (temp_r3 != 0) {
            temp_r4_2 = M2C_FIELD(temp_r2, u8 *, 1);
            if (temp_r4_2 != 0) {
                temp_r5   = temp_r4_2 - 1;
                temp_r5_2 = M2C_FIELD(arg0, void **, 4);
                M2C_FIELD(temp_r5_2, s32 *, 0x20) =
                    (s32) (M2C_FIELD(M2C_FIELD(&data_020bcc00, void **, 0xA60), s32 *, 0x3C) +
                           (((M2C_FIELD(((M2C_UNK *) ((s8 *) &data_ov003_020d75b0 + (temp_r5 * 2))), u8 *, 1) << 5) +
                             *(u8 *) ((s8 *) &data_ov003_020d75b0 + (temp_r5 * 2))) *
                            2));
                M2C_FIELD(temp_r5_2, s8 *, 0x1A) = 1;
            } else {
                temp_lr                         = M2C_FIELD(arg0, void **, 4);
                M2C_FIELD(temp_lr, s32 *, 0x20) = 0;
                M2C_FIELD(temp_lr, s8 *, 0x1A)  = 1;
            }
            temp_lr_2                         = M2C_FIELD(arg0, void **, 8);
            M2C_FIELD(temp_lr_2, u8 *, 0x44)  = (u8) M2C_FIELD(arg1, u8 *, 0xDC);
            M2C_FIELD(temp_lr_2, s32 *, 0x48) = (s32) temp_r3;
            M2C_FIELD(temp_lr_2, s8 *, 0x1A)  = 1;
            if (M2C_FIELD(temp_r2, u8 *, 3) != 0) {
                var_r1 = 5;
            } else {
                var_r1 = 9;
            }
            M2C_FIELD(M2C_FIELD(arg0, void **, 8), s8 *, 0x42) = var_r1;
            return;
        }
    }
    temp_r3_2                         = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(temp_r3_2, s32 *, 0x20) = 0;
    M2C_FIELD(temp_r3_2, s8 *, 0x1A)  = 1;
    temp_r0                           = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(temp_r0, s32 *, 0x48)   = 0;
    M2C_FIELD(temp_r0, s8 *, 0x1A)    = 1;
}
