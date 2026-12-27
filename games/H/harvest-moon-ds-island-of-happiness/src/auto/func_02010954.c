#include "m2c.h"

s32 func_0201035c();  /* extern */
extern M2C_UNK data_020e519c;
extern M2C_UNK data_020e51a0;

s32 func_02010954(s32 arg0) {
    if (func_0201035c(&data_020e519c, &data_020e51a0, (u32) (arg0 << 0x10) >> 0xD, ((u32) (arg0 & ~0xFFFF) >> 0x10) * 8) ==
        0) {
        return 1;
    }
    return 0;
}
