/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a8364(); /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov095_02223208(void *arg0) {
    u32 temp_r0;
    u32 temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x44);
    switch (temp_r0) {
        case 0:
            func_020a8364(&data_021ec7a8, 0x4E1, 0, 0xD2, 1, 1, 1, 1);
            break;
        case 1:
            func_020a8364(&data_021ec7a8, 0x4D2, 0, 0xD2, 1, 1, 1, 1);
            break;
        case 2:
            func_020a8364(&data_021ec7a8, 0x4E2, 0, 0xD2, 1, 1, 1, 1);
            break;
        case 3:
            func_020a8364(&data_021ec7a8, 0x4E3, 0, 0xD2, 1, 1, 1, 1);
            break;
        default:
            func_020a8364(&data_021ec7a8, 0x4E1, 0, 0xD2, 1, 1, 1, 1);
            break;
    }
    temp_r0_2                    = M2C_FIELD(arg0, u32 *, 0x44) + 1;
    M2C_FIELD(arg0, u32 *, 0x44) = temp_r0_2;
    if ((s32) temp_r0_2 >= 4) {
        M2C_FIELD(arg0, u32 *, 0x44) = 0U;
    }
}
