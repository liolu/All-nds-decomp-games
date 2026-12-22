/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02095f00();                            /* extern */
extern M2C_UNK data_020ffe28;

void *func_02097ef4(void *arg0) {
    func_02095f00();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ffe28;
    M2C_FIELD(arg0, s8 *, 0x1C)    = 0xB;
    M2C_FIELD(arg0, s32 *, 0x2C)   = -1;
    return arg0;
}
