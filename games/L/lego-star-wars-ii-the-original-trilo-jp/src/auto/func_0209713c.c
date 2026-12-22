/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020967cc();                            /* extern */
extern M2C_UNK data_020ffd74;

void *func_0209713c(void *arg0) {
    func_020967cc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ffd74;
    M2C_FIELD(arg0, s8 *, 0x2E)    = 0;
    M2C_FIELD(arg0, s8 *, 0x2F)    = 0;
    M2C_FIELD(arg0, s16 *, 0x30)   = -1;
    M2C_FIELD(arg0, s8 *, 0x32)    = 0;
    M2C_FIELD(arg0, s8 *, 0x1C)    = 2;
    return arg0;
}
