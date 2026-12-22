#include "m2c.h"

M2C_UNK func_0207d5c4();                            /* extern */
extern M2C_UNK data_020e16f8;

void *func_0207d590(void *arg0) {
    func_0207d5c4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e16f8;
    M2C_FIELD(arg0, s32 *, 8)      = (s32) (M2C_FIELD(arg0, s32 *, 8) & 0xFF000000);
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    return arg0;
}
