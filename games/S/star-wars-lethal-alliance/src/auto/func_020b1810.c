#include "m2c.h"

M2C_UNK func_020b13a4(); /* extern */
extern M2C_UNK data_020e3f40;

void *func_020b1810(void *arg0) {
    func_020b13a4(arg0, 0, 0, 3);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e3f40;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    return arg0;
}
