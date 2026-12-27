#include "m2c.h"

s32 func_020319c4();                                /* extern */

u8 func_020ae6a8(void) {
    return (u8) (0x80 - (func_020319c4() * 4));
}
