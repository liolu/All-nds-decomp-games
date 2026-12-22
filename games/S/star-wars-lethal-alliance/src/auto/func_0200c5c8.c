#include "m2c.h"

M2C_UNK func_0200b174();                            /* extern */

void func_0200c5c8(void *arg0) {
    func_0200b174();
    M2C_FIELD(arg0, s8 *, 0x50)  = 0;
    M2C_FIELD(arg0, s8 *, 0x52)  = 0;
    M2C_FIELD(arg0, s16 *, 0x3A) = (s16) M2C_FIELD(arg0, s16 *, 0x38);
}
