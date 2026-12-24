/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a8364(); /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov090_02224be0(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0x108) = (s32) (M2C_FIELD(arg0, s32 *, 0x108) - 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x108) < 0) {
        M2C_FIELD(arg0, s32 *, 0x108) = 0;
    }
    if (((s32) M2C_FIELD(arg0, s32 *, 0xB74) > 1) && (temp_r0 = M2C_FIELD(arg0, s32 *, 0x108), (temp_r0 != 0))) {
        if (temp_r0 == 1) {
            func_020a8364(&data_021ec7a8, 0x4D1, 0, 0xD2, 0, 0, 1, 1);
            return;
        }
        func_020a8364(&data_021ec7a8, 0x4D0, 0, 0xD2, 0, 0, 1, 1);
    }
}
