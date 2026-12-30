#include "m2c.h"

M2C_UNK func_02066c68();                 /* extern */
M2C_UNK func_020c3c9c();           /* extern */

void func_02067964(void *arg0) {
    func_020c3c9c(M2C_FIELD(arg0, s32 *, 0x100) + 0x128FC, 0, 0x2B04);
    func_02066c68(arg0, M2C_FIELD(arg0, s32 *, 0x100) + 0xAA00);
}
