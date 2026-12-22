/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020967cc();                            /* extern */
extern M2C_UNK data_020ffda4;

void *func_02097218(void *arg0) {
    func_020967cc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ffda4;
    M2C_FIELD(arg0, s16 *, 0x2E)   = 0;
    M2C_FIELD(arg0, s8 *, 0x30)    = 0;
    M2C_FIELD(arg0, s8 *, 0x1C)    = 4;
    return arg0;
}
