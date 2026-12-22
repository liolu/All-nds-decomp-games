#include "m2c.h"

M2C_UNK func_020178f4(); /* extern */

void func_02017c9c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    func_020178f4(arg0 + 0x1C, 0, 0, 0, 0);
    func_020178f4(arg0 + 0x14, 0, 0, 0, 0);
    M2C_FIELD(arg0, s16 *, 0x24) = 0;
    M2C_FIELD(arg0, s8 *, 0x2C)  = 0;
    M2C_FIELD(arg0, s16 *, 0x30) = 0;
    M2C_FIELD(arg0, s16 *, 0x2E) = 0;
    M2C_FIELD(arg0, s16 *, 0x34) = 0;
    M2C_FIELD(arg0, s16 *, 0x32) = 0;
}
