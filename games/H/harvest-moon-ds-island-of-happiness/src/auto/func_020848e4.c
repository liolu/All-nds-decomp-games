#include "m2c.h"

M2C_UNK func_02085348();                            /* extern */
extern M2C_UNK data_020d4bc0;

void *func_020848e4(void *arg0) {
    func_02085348();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d4bc0;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    return arg0;
}
