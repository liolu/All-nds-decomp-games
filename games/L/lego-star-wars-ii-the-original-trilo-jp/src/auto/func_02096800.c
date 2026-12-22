/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02095f00();                            /* extern */
extern M2C_UNK data_020ffd5c;

void *func_02096800(void *arg0) {
    func_02095f00();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ffd5c;
    M2C_FIELD(arg0, s8 *, 0x2C)    = 0;
    M2C_FIELD(arg0, s8 *, 0x2D)    = 0;
    M2C_FIELD(arg0, s8 *, 0x1C)    = 1;
    return arg0;
}
