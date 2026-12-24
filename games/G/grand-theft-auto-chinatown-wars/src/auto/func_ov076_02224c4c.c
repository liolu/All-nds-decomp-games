/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_ov076_02224a6c();                /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov076_02224c4c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x221) == 0) {
        func_020a8364(&data_021ec7a8, 0x4CC, 0, 0xD2, 0, 1, 1, 1);
        M2C_FIELD(arg0, u8 *, 0x221) = 1U;
        func_ov076_02224a6c(arg0);
    }
}
