#include "m2c.h"

M2C_UNK func_02032e7c();                            /* extern */
extern M2C_UNK data_02057e0c;

void *func_0203881c(void *arg0) {
    func_02032e7c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02057e0c;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0;
    return arg0;
}
