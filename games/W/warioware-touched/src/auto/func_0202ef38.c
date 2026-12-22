/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0200fe10();                            /* extern */
extern M2C_UNK data_020cbbd0;

void *func_0202ef38(void *arg0) {
    func_0200fe10();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020cbbd0;
    M2C_FIELD(arg0, s8 *, 0x29)    = 0;
    M2C_FIELD(arg0, s16 *, 0x30)   = 0;
    M2C_FIELD(arg0, s32 *, 0x2C)   = 0;
    return arg0;
}
