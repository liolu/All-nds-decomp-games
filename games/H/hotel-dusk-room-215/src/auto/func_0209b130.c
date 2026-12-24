#include "m2c.h"

M2C_UNK func_020b3494();                      /* extern */

void func_0209b130(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0xE) == 0) {
        return;
    }
    M2C_FIELD(arg0, s16 *, 0xE) = 0;
    func_020b3494(arg0 + 0x10);
    M2C_FIELD(arg0, s8 *, 0x35) = 0;
}
