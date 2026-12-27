#include "m2c.h"

u32 func_020319c4();                                /* extern */

u8 func_ov002_0216f4f8(void) {
    return (u8) (0x80 - ((func_020319c4() >> 1) * 8));
}
