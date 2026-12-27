#include "m2c.h"

M2C_UNK func_02006df0();                            /* extern */
extern M2C_UNK data_0217f73c;

void *func_02006ac8(void *arg0) {
    func_02006df0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0217f73c;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    return arg0;
}
