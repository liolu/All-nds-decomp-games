#include "m2c.h"

M2C_UNK func_020320a0(void *);                      /* extern */
M2C_UNK func_0203c0a8();                            /* extern */
M2C_UNK func_0203c6e0(void *);                      /* extern */

void func_0203c07c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xA0F0) = 0;
    func_0203c0a8(arg0);
    func_0203c6e0(arg0);
    func_020320a0(arg0);
}
