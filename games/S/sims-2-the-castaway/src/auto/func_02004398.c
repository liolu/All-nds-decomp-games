#include "m2c.h"

M2C_UNK func_02008d48();                            /* extern */
extern M2C_UNK data_020b71ec;

void *func_02004398(void *arg0) {
    func_02008d48();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b71ec;
    M2C_FIELD(arg0, s32 *, 0x30)   = 4;
    return arg0;
}
