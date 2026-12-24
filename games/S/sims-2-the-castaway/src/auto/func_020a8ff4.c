#include "m2c.h"

M2C_UNK func_020a8f24();                            /* extern */
extern M2C_UNK data_020bdcd4;

void *func_020a8ff4(void *arg0) {
    func_020a8f24();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bdcd4;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0x1000;
    return arg0;
}
