#include "m2c.h"

M2C_UNK func_0204ab7c();   /* extern */

void func_0204adec(void *arg0) {
    func_0204ab7c(arg0, M2C_FIELD(arg0, s32 *, 0x30) - 0x6000, M2C_FIELD(arg0, s32 *, 0x34) + M2C_FIELD(arg0, s32 *, 0x13C),
                  0x10000);
    func_0204ab7c(arg0, M2C_FIELD(arg0, s32 *, 0x30) + 0x6000, M2C_FIELD(arg0, s32 *, 0x34) + M2C_FIELD(arg0, s32 *, 0x13C),
                  0x20000);
}
