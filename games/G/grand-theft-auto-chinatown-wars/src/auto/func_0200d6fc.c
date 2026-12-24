/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020f8a68();                /* extern */
extern M2C_UNK data_021efbf4;

s32 func_0200d6fc(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x10) == M2C_FIELD(func_020f8a68(&data_021efbf4, 0xF), s32 *, 0x10)) {
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        return 1;
    }
    return 0;
}
