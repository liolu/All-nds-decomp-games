/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020618d8();    /* extern */
s16 func_02061d54();                             /* extern */
extern M2C_UNK data_02100e4c;

void *func_020b0a14(void *arg0) {
    func_020618d8(arg0, 0, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02100e4c;
    M2C_FIELD(arg0, s8 *, 0xD)     = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s8 *, 0x14)    = 0;
    M2C_FIELD(arg0, s8 *, 7)       = 0;
    M2C_FIELD(arg0, s8 *, 6)       = 0;
    M2C_FIELD(arg0, s8 *, 8)       = 0;
    M2C_FIELD(arg0, s16 *, 0xA)    = func_02061d54(0xFFFF);
    M2C_FIELD(arg0, s8 *, 0xC)     = 0;
    M2C_FIELD(arg0, s8 *, 0xE)     = 1;
    return arg0;
}
