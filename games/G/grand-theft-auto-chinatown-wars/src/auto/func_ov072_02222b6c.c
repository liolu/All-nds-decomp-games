/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020ad988(); /* extern */
s32 func_020ad9e8();                       /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov072_02222b6c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x168) == 0) {
        M2C_FIELD(arg0, u8 *, 0x168) = 1U;
        if (func_020ad9e8(&data_021ec67c) < 1) {
            func_020ad988(&data_021ec67c, 1, 1, 1, 1);
            func_020a8364(&data_021ec7a8, 0x4C6, 0, 0xD2, 0, 0, 1, 1);
        }
    }
}
