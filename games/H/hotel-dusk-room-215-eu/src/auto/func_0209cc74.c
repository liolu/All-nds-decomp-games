#include "m2c.h"

M2C_UNK func_020b5470();                      /* extern */

void func_0209cc74(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0xE) == 0) {
        return;
    }
    M2C_FIELD(arg0, s16 *, 0xE) = 0;
    func_020b5470(arg0 + 0x10);
    M2C_FIELD(arg0, s8 *, 0x35) = 0;
}
