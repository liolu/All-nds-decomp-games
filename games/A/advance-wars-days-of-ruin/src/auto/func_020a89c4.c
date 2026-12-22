#include "m2c.h"

void *func_020a8874();                              /* extern */

u16 func_020a89c4(void) {
    return (u16) (M2C_FIELD(func_020a8874(), u8 *, 0xE) * 0x64);
}
