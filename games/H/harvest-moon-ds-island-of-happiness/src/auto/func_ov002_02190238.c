#include "m2c.h"

M2C_UNK func_020a8f80();                      /* extern */

void func_ov002_02190238(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 8);
    func_020a8f80(arg0 + 0x74);
    M2C_FIELD(arg0, s32 *, 0x68) = 0x3000;
}
