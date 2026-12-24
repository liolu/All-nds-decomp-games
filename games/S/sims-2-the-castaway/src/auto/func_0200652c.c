#include "m2c.h"

M2C_UNK func_0200264c();                            /* extern */

s32 func_0200652c(void *arg0) {
    M2C_FIELD(arg0, u16 *, 0x30) = (u16) (M2C_FIELD(arg0, u16 *, 0x30) | 1);
    func_0200264c();
    return 1;
}
