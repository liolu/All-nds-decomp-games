/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_0218fe74;
extern M2C_UNK data_021900c8;
extern M2C_UNK data_02190108;

void func_020c34c0(void *arg0, u32 *arg1) {
    u32 temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;
    void *temp_r0_5;

    temp_r0 = *arg1;
    switch (temp_r0) {
        case 0:
            temp_r0_2 = M2C_FIELD(arg0, void **, 0x28);
            M2C_FIELD(M2C_FIELD(temp_r0_2, void **, 0), M2C_UNK(**)(void *, M2C_UNK *), 0x94)(temp_r0_2, &data_0218fe74);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x10) = 0x4B;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x14) = 0x126;
            M2C_FIELD(arg0, s32 *, 0xD4)                           = 0;
            M2C_FIELD(arg0, s32 *, 0xD0)                           = 0x14;
            M2C_FIELD(arg0, s8 *, 0x26)                            = 0;
            M2C_FIELD(arg0, s8 *, 0x25)                            = 1;
            return;
        case 3:
            temp_r0_3 = M2C_FIELD(arg0, void **, 0x28);
            M2C_FIELD(M2C_FIELD(temp_r0_3, void **, 0), M2C_UNK(**)(void *, M2C_UNK *), 0x94)(temp_r0_3, &data_021900c8);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x10) = 0x4B;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x14) = 0x126;
            M2C_FIELD(arg0, s32 *, 0xD4)                           = 0;
            M2C_FIELD(arg0, s32 *, 0xD0)                           = 0x28;
            M2C_FIELD(arg0, s8 *, 0x25)                            = 1;
            M2C_FIELD(arg0, s8 *, 0x26)                            = 0;
            return;
        case 1:
            temp_r0_4 = M2C_FIELD(arg0, void **, 0x28);
            M2C_FIELD(M2C_FIELD(temp_r0_4, void **, 0), M2C_UNK(**)(void *, M2C_UNK *), 0x94)(temp_r0_4, &data_0218fe74);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x10) = 0x4B;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x14) = 0x126;
            M2C_FIELD(arg0, s32 *, 0xD4)                           = 0;
            M2C_FIELD(arg0, s32 *, 0xD0)                           = 0xA;
            M2C_FIELD(arg0, s8 *, 0x26)                            = 0;
            return;
        case 2:
            temp_r0_5 = M2C_FIELD(arg0, void **, 0x28);
            M2C_FIELD(M2C_FIELD(temp_r0_5, void **, 0), M2C_UNK(**)(void *, M2C_UNK *), 0x94)(temp_r0_5, &data_02190108);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x10) = 0x57;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x14) = 0x127;
            M2C_FIELD(arg0, s32 *, 0xD4)                           = 0;
            M2C_FIELD(arg0, s32 *, 0xD0)                           = 0x23;
            M2C_FIELD(arg0, s8 *, 0x26)                            = 0;
            M2C_FIELD(arg0, s8 *, 0x25)                            = 1;
        /* fallthrough */
        default:
            return;
    }
}
