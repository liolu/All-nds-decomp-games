#include "m2c.h"

M2C_UNK func_02017f28(s32, s32, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */

s32 func_020aeb28(void *arg0) {
    func_02017f28(0x80001, M2C_FIELD(arg0, s32 *, 0) * 0x64, 0, 0, 0x3F800000, 0, 0);
    func_02017f28(0x80001, M2C_FIELD(arg0, s32 *, 4) * 0x64, 0, 0x80, 0x3F800000, 0, 0);
    return 1;
}
