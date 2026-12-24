/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a8364(); /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov101_02228a20(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x208) == 0) {
        func_020a8364(&data_021ec7a8, 0x4CE, 0, 0xD2, 1, 1, 1, 1);
        M2C_FIELD(arg0, u8 *, 0x208) = 1U;
    }
}
