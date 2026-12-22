#include "m2c.h"

s32 func_02031754();  /* extern */
extern M2C_UNK data_02108978;
extern M2C_UNK data_0210897c;

s32 func_02031c6c(s32 arg0) {
    if (func_02031754(&data_02108978, &data_0210897c, (u32) (arg0 << 0x10) >> 0xD, ((u32) (arg0 & ~0xFFFF) >> 0x10) * 8) ==
        0) {
        return 1;
    }
    return 0;
}
