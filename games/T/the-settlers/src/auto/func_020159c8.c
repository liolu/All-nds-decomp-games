#include "m2c.h"

M2C_UNK func_0200435c();                      /* extern */

void func_020159c8(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 8) == 0) {
        return;
    }
    func_0200435c(arg0 + 0xC);
    M2C_FIELD(arg0, u8 *, 8) = 0U;
}
