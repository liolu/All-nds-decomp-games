/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern M2C_UNK data_020bcc00;

void func_ov002_020e783c(void *arg0, s8 arg1) {
    void **temp_r0_5;
    void *temp_r3;
    void **temp_r0_4;
    s32 var_r0_2;
    s32 var_r1_2;
    s32 temp_r0_3;
    void *temp_r2_2;
    void **temp_r0_2;
    s32 var_r0;
    s32 var_r1;
    s32 temp_r0;
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x18C);
    temp_r0 = M2C_FIELD(temp_r2, u8 *, 0x14);
    if (arg1 == 0) {
        var_r1 = 1;
        var_r0 = temp_r0 | 1;
    } else {
        var_r1 = 0;
        var_r0 = temp_r0 & ~1;
    }
    M2C_FIELD(temp_r2, u8 *, 0x14)  = var_r0;
    M2C_FIELD(temp_r2, s16 *, 0x1C) = var_r1;
    temp_r0_2                       = M2C_FIELD(temp_r2, void ***, 0x24);
    M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, M2C_UNK), 0x10)(temp_r0_2, 0x4D);
    if (M2C_FIELD(M2C_FIELD(&data_020bcc00, void **, 0xA60), s32 *, 0xA8) == 4) {
        temp_r2_2 = M2C_FIELD(arg0, void **, 0x190);
        temp_r0_3 = M2C_FIELD(temp_r2_2, u8 *, 0x14);
        if (arg1 == 0) {
            var_r1_2 = 1;
            var_r0_2 = temp_r0_3 | 1;
        } else {
            var_r1_2 = 0;
            var_r0_2 = temp_r0_3 & ~1;
        }
        M2C_FIELD(temp_r2_2, u8 *, 0x14)  = var_r0_2;
        M2C_FIELD(temp_r2_2, s16 *, 0x1C) = var_r1_2;
        temp_r0_4                         = M2C_FIELD(temp_r2_2, void ***, 0x24);
        M2C_FIELD(*temp_r0_4, M2C_UNK(**)(void **, M2C_UNK), 0x10)(temp_r0_4, 0x4F);
    } else {
        temp_r3                         = M2C_FIELD(arg0, void **, 0x190);
        M2C_FIELD(temp_r3, u8 *, 0x14)  = (u8) (M2C_FIELD(temp_r3, u8 *, 0x14) | 1);
        M2C_FIELD(temp_r3, s16 *, 0x1C) = 1;
        temp_r0_5                       = M2C_FIELD(temp_r3, void ***, 0x24);
        M2C_FIELD(*temp_r0_5, M2C_UNK(**)(void **, M2C_UNK), 0x10)(temp_r0_5, 0x4F);
    }
    M2C_FIELD(arg0, s8 *, 0x9F4) = arg1;
}
