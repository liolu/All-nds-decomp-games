#include "m2c.h"

M2C_UNK func_020ad900();                            /* extern */
extern M2C_UNK data_020e3c78;

void *func_020ad8d4(void *arg0) {
    func_020ad900();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e3c78;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    return arg0;
}
