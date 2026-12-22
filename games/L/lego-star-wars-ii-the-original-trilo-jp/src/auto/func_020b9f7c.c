/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020d083c(); /* extern */
M2C_UNK func_020d0f28();                     /* extern */
extern M2C_UNK data_0210e160;

void func_020b9f7c(void) {
    if (M2C_FIELD(&data_0210e160, s32 *, 0x498) == 0) {
        return;
    }
    if (M2C_FIELD(&data_0210e160, s32 *, 0x498) & 0x20) {
        return;
    }
    func_020d0f28(1);
    func_020d083c(0xA, 3, 1, 0);
    M2C_FIELD(&data_0210e160, s32 *, 0x498) = (s32) (M2C_FIELD(&data_0210e160, s32 *, 0x498) | 0x20);
}
