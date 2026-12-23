#include "m2c.h"

M2C_UNK func_02056bd4();                            /* extern */

void *func_02057880(void *arg0) {
    if (((u32) (M2C_FIELD(arg0, u8 *, 0xE5) << 0x1C) >> 0x1F) == 0) {
        func_02056bd4(arg0);
    }
    return arg0 + 0x11C;
}
