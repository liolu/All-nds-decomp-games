#include "m2c.h"

void *func_01ffa3dc();            /* extern */
s32 func_01ffa770();                       /* extern */
extern M2C_UNK data_02129690;

s32 func_020c11e4(s32 arg0) {
    if (func_01ffa770(&data_02129690) != 0) {
        return 0;
    }
    M2C_FIELD(func_01ffa3dc(&data_02129690, 7), s32 *, 0x34) = arg0;
    return 1;
}
