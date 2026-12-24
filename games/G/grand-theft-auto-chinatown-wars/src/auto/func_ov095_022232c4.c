/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a8364(); /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov095_022232c4(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x48);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_020a8364(&data_021ec7a8, 0x4D3, 0, 0x96, 1, 1, 1, 1);
            break;
        case 1:
            func_020a8364(&data_021ec7a8, 0x4DC, 0, 0x96, 1, 1, 1, 1);
            break;
        case 2:
            func_020a8364(&data_021ec7a8, 0x4DD, 0, 0x96, 1, 1, 1, 1);
            break;
        default:
            func_020a8364(&data_021ec7a8, 0x4D3, 0, 0x96, 1, 1, 1, 1);
            break;
    }
    temp_r0_2                    = M2C_FIELD(arg0, s32 *, 0x48) + 1;
    M2C_FIELD(arg0, s32 *, 0x48) = temp_r0_2;
    if (temp_r0_2 >= 3) {
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
    }
}
