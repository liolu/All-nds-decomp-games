/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a83f8(); /* extern */
extern M2C_UNK data_021ec7a8;

void func_020fbf28(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x28) != 0) && (M2C_FIELD(arg0, u8 *, 0x15) == 0)) {
        func_020a83f8(&data_021ec7a8, 0x318, 0, 0x168, 1, 1, 0);
        M2C_FIELD(arg0, u8 *, 0x15) = 1U;
    }
}
