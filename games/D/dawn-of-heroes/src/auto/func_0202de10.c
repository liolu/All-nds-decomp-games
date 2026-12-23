/* compiler: 2.0/sp1p6 -O4,s -thumb */
#include "m2c.h"

extern M2C_UNK data_020a8534;

void func_0202de10(void *arg0) {
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r2;
    void *temp_r4;

    if (M2C_FIELD(arg0, s32 *, 0x164) != 0) {
        temp_r1                                                       = M2C_FIELD(arg0, void **, 0x16C);
        M2C_FIELD(M2C_FIELD(&data_020a8534, void **, 8), s32 *, 0)    = 0x1A;
        M2C_FIELD(M2C_FIELD(&data_020a8534, void **, 8), s32 *, 4)    = (s32) M2C_FIELD(temp_r1, s32 *, 0);
        M2C_FIELD(M2C_FIELD(&data_020a8534, void **, 8), s32 *, 8)    = (s32) M2C_FIELD(temp_r1, s32 *, 4);
        M2C_FIELD(M2C_FIELD(&data_020a8534, void **, 8), s32 *, 0xC)  = (s32) M2C_FIELD(temp_r1, s32 *, 8);
        M2C_FIELD(M2C_FIELD(&data_020a8534, void **, 8), s32 *, 0x10) = (s32) M2C_FIELD(temp_r1, s32 *, 0xC);
        M2C_FIELD(M2C_FIELD(&data_020a8534, void **, 8), s32 *, 0x14) = (s32) M2C_FIELD(temp_r1, s32 *, 0x10);
        M2C_FIELD(M2C_FIELD(&data_020a8534, void **, 8), s32 *, 0x18) = (s32) M2C_FIELD(temp_r1, s32 *, 0x14);
        M2C_FIELD(M2C_FIELD(&data_020a8534, void **, 8), s32 *, 0x1C) = (s32) M2C_FIELD(temp_r1, s32 *, 0x18);
        M2C_FIELD(M2C_FIELD(&data_020a8534, void **, 8), s32 *, 0x20) = (s32) M2C_FIELD(temp_r1, s32 *, 0x1C);
        M2C_FIELD(M2C_FIELD(&data_020a8534, void **, 8), s32 *, 0x24) = (s32) M2C_FIELD(temp_r1, s32 *, 0x20);
        temp_r4                                                       = M2C_FIELD(&data_020a8534, void **, 8);
        M2C_FIELD(&data_020a8534, void **, 8)                         = (void *) (temp_r4 + 0x28);
        temp_r1_2                                                     = M2C_FIELD(arg0, void **, 0x16C);
        M2C_FIELD(temp_r4, s32 *, 0x28)                               = 0x1C;
        temp_r2                                                       = temp_r1_2 + 0x24;
        M2C_FIELD(M2C_FIELD(&data_020a8534, void **, 8), s32 *, 4)    = (s32) M2C_FIELD(temp_r1_2, s32 *, 0x24);
        M2C_FIELD(M2C_FIELD(&data_020a8534, void **, 8), s32 *, 8)    = (s32) M2C_FIELD(temp_r2, s32 *, 4);
        M2C_FIELD(M2C_FIELD(&data_020a8534, void **, 8), s32 *, 0xC)  = (s32) M2C_FIELD(temp_r2, s32 *, 8);
        M2C_FIELD(&data_020a8534, void **, 8) = (void *) (M2C_FIELD(&data_020a8534, void **, 8) + 0x10);
    }
}
