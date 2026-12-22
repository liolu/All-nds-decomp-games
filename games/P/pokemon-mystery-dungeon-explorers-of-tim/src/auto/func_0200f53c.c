#include "m2c.h"

s32 func_0200f1bc();                                /* extern */

s16 func_0200f53c(s32 arg0) {
    if (func_0200f1bc() != 0xF) {
        return 0;
    }
    return (s16) (arg0 - 0x1BC);
}
