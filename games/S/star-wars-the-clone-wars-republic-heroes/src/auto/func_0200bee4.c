/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206a2b0();                    /* extern */
extern u32 data_020ab0d0;

void func_0200bee4(void *arg0) {
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;
    void **temp_r0_5;
    void **temp_r0_6;

    switch (data_020ab0d0) {
        case 0:
            temp_r0 = M2C_FIELD(arg0, void ***, 0x30);
            M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x18)(temp_r0, 0xF9C7976F);
            return;
        case 1:
            temp_r0_2 = M2C_FIELD(arg0, void ***, 0x30);
            M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, s32), 0x18)(temp_r0_2, 0xFAAA47DB);
            return;
        case 2:
            temp_r0_3 = M2C_FIELD(arg0, void ***, 0x30);
            M2C_FIELD(*temp_r0_3, M2C_UNK(**)(void **, s32), 0x18)(temp_r0_3, 0xFC1B4E5F);
            return;
        case 3:
            temp_r0_4 = M2C_FIELD(arg0, void ***, 0x30);
            M2C_FIELD(*temp_r0_4, M2C_UNK(**)(void **, s32), 0x18)(temp_r0_4, 0x33B5C0FB);
            return;
        case 4:
            temp_r0_5 = M2C_FIELD(arg0, void ***, 0x30);
            M2C_FIELD(*temp_r0_5, M2C_UNK(**)(void **, s32), 0x18)(temp_r0_5, 0x3B42E8E7);
            return;
        default:
            func_0206a2b0(0x2154, 0);
            temp_r0_6 = M2C_FIELD(arg0, void ***, 0x30);
            M2C_FIELD(*temp_r0_6, M2C_UNK(**)(void **, s32), 0x18)(temp_r0_6, 0xF9C7976F);
            return;
    }
}
