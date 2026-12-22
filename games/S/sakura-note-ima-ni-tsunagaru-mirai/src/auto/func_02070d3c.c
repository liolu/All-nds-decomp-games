#include "m2c.h"

M2C_UNK func_02030c10(); /* extern */
M2C_UNK func_020716a8();                  /* extern */

void func_02070d3c(void *arg0) {
    func_020716a8(arg0, M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x68) * 0x18) + M2C_FIELD(arg0, s32 *, 0x2F0)), u8 *, 3));
    func_02030c10(0, 0xF, 0x10, 0x10);
}
