#include "m2c.h"

M2C_UNK func_02003124();             /* extern */
M2C_UNK func_0200a884();                      /* extern */

void func_02013a8c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    func_0200a884(arg0 + 0x20);
    if (M2C_FIELD(arg0, u8 *, 0x1C) == 0) {
        return;
    }
    func_02003124(arg0 + 0x10, 0xC);
    M2C_FIELD(arg0, u8 *, 0x1C) = 0U;
}
