#include "m2c.h"

M2C_UNK func_02007b74();                      /* extern */

void func_020157c0(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xA4) == 0) {
        return;
    }
    func_02007b74(arg0 + 0x5C);
    M2C_FIELD(arg0, u8 *, 0xA4) = 0U;
}
