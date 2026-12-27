#include "m2c.h"

s32 func_02068d8c();       /* extern */
s32 func_020690d4(); /* extern */
M2C_UNK func_02097db4();                            /* extern */
s32 func_020ac864();                             /* extern */
extern M2C_UNK data_020db568;

void *func_020acd34(void *arg0, s32 arg1) {
    func_02097db4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020db568;
    M2C_FIELD(arg0, s32 *, 0x10)   = arg1;
    M2C_FIELD(arg0, s8 *, 0xF)     = 0;
    M2C_FIELD(arg0, s8 *, 0xE)     = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = func_02068d8c(5, 0x100, 0xC0);
    M2C_FIELD(arg0, s32 *, 0x14) = func_020690d4(func_020ac864(M2C_FIELD(arg0, s32 *, 0x10)), arg0, 0xE0, 0xA8, 0x20, 0x18, 1);
    return arg0;
}
