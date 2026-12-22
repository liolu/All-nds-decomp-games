/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0201a3a8();             /* extern */

void func_0201a31c(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x24) != arg1) {
        M2C_FIELD(arg0, s32 *, 0x24) = arg1;
        M2C_FIELD(arg0, s32 *, 8)    = (s32) (M2C_FIELD(arg0, s32 *, 8) | 0x40);
    }
    func_0201a3a8(arg0, 0);
}
