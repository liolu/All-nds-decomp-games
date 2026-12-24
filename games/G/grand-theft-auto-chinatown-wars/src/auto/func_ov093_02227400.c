/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_ov093_02227518();      /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov093_02227400(void *arg0) {
    u32 temp_r0;

    func_020a8454(&data_021ec7a8);
    temp_r0 = M2C_FIELD(arg0, u32 *, 0xEBC);
    switch (temp_r0) {
        case 0:
            func_020a854c(&data_021ec7a8, 0x4C9, 0, 0xD2, 0, 1);
            func_ov093_02227518(arg0 + 0x1D8, 0x4CC, 1);
            break;
        case 1:
            if (M2C_FIELD(arg0, u8 *, 0xEC0) != 0) {
                func_020a8364(&data_021ec7a8, 0x4CE, 0, 0xD2, 1, 1, 1, 1);
            } else {
                func_020a8364(&data_021ec7a8, 0x4CF, 0, 0xD2, 1, 1, 1, 1);
            }
            break;
        case 2:
            func_020a8364(&data_021ec7a8, 0x4D0, 0, 0x10E, 1, 1, 1, 1);
            break;
        case 3:
            if (M2C_FIELD(arg0, u8 *, 0xEC0) != 0) {
                func_020a854c(&data_021ec7a8, 0x4CA, 0, 0xD2, 0, 1);
                func_020a8364(&data_021ec7a8, 0x4D1, 0, 0xD2, 1, 1, 1, 1);
            } else {
                func_020a8364(&data_021ec7a8, 0x4D2, 0, 0xD2, 1, 1, 1, 1);
            }
            break;
    }
    M2C_FIELD(arg0, u8 *, 0xEC0) = 0U;
}
