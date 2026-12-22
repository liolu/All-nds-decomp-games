#include "m2c.h"

M2C_UNK func_0202d954();                            /* extern */
extern M2C_UNK data_020939c8;

void *func_0202d990(void *arg0) {
    func_0202d954();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020939c8;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
    M2C_FIELD(arg0, s32 *, 0x28)   = 1;
    M2C_FIELD(arg0, s32 *, 0x2C)   = 0;
    return arg0;
}
