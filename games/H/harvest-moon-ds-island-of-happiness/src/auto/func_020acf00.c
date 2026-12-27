#include "m2c.h"

M2C_UNK func_02097db4();                            /* extern */
extern M2C_UNK data_020db604;

void *func_020acf00(void *arg0) {
    func_02097db4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020db604;
    M2C_FIELD(arg0, s8 *, 0xF)     = 0;
    M2C_FIELD(arg0, s8 *, 0x10)    = 1;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
    return arg0;
}
