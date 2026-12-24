#include "m2c.h"

M2C_UNK func_020a68ac();                            /* extern */
extern M2C_UNK data_020bdbac;

void *func_020a69a0(void *arg0) {
    func_020a68ac();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bdbac;
    M2C_FIELD(arg0, s32 *, 0x2C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x30)   = -1;
    M2C_FIELD(arg0, s32 *, 0x34)   = 0;
    return arg0;
}
