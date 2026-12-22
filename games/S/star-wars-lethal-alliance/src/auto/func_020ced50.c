#include "m2c.h"

M2C_UNK func_020c4388();                            /* extern */
extern M2C_UNK data_020e5964;

void *func_020ced50(void *arg0) {
    func_020c4388();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e5964;
    M2C_FIELD(arg0, s32 *, 0x34)   = -1;
    M2C_FIELD(arg0, s8 *, 0x3C)    = 1;
    M2C_FIELD(arg0, s8 *, 0x3D)    = 0;
    return arg0;
}
