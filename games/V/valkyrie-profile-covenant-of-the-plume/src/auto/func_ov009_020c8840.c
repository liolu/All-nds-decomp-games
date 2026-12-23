#include "m2c.h"

M2C_UNK func_ov009_020c8364();                      /* extern */

void func_ov009_020c8840(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x67) = (u8) M2C_FIELD(arg0, u8 *, 0x66);
    func_ov009_020c8364();
}
