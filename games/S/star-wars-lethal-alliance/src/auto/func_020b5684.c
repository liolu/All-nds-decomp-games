#include "m2c.h"

M2C_UNK func_020b2880();                            /* extern */
extern s32 data_020e1b1c;
extern M2C_UNK data_020e45b0;

void *func_020b5684(void *arg0) {
    func_020b2880();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e45b0;
    M2C_FIELD(arg0, s32 *, 0xEC)   = 0;
    M2C_FIELD(arg0, s32 *, 0xF0)   = (s32) data_020e1b1c;
    return arg0;
}
