/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0200fe10();                            /* extern */
extern M2C_UNK data_020cb148;

void *func_0202b9c8(void *arg0) {
    func_0200fe10();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020cb148;
    M2C_FIELD(arg0, s8 *, 0x29)    = 0;
    return arg0;
}
