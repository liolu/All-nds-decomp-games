#include "m2c.h"

M2C_UNK func_0204bd7c();                            /* extern */
extern M2C_UNK data_020bef70;

void *func_0204b37c(void *arg0) {
    func_0204bd7c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bef70;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    return arg0;
}
