/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020967cc();                            /* extern */
extern M2C_UNK data_020ffd8c;

void *func_020971ac(void *arg0) {
    func_020967cc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ffd8c;
    M2C_FIELD(arg0, s32 *, 0x30)   = 0;
    M2C_FIELD(arg0, s32 *, 0x34)   = 0;
    M2C_FIELD(arg0, s32 *, 0x38)   = 0;
    M2C_FIELD(arg0, s8 *, 0x3C)    = 0;
    M2C_FIELD(arg0, s8 *, 0x1C)    = 3;
    return arg0;
}
