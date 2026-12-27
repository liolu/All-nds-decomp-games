#include "m2c.h"

M2C_UNK func_02035e8c();            /* extern */
M2C_UNK func_020aa88c();                            /* extern */

void func_020ab85c(void *arg0, s32 arg1) {
    func_02035e8c(0x65, 2);
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x24);
    func_020aa88c();
}
