/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0200fe10();                            /* extern */
extern M2C_UNK data_020cbcb8;

void *func_0202f0b0(void *arg0) {
    func_0200fe10();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020cbcb8;
    M2C_FIELD(arg0, s32 *, 0x34)   = 0;
    return arg0;
}
