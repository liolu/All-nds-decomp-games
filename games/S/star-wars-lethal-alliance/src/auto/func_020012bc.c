#include "m2c.h"

M2C_UNK func_0200129c();                            /* extern */
extern M2C_UNK data_020d8ca8;
extern s32 data_020e150c;

void *func_020012bc(void *arg0) {
    func_0200129c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d8ca8;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = (s32) data_020e150c;
    M2C_FIELD(arg0, s32 *, 0x20)   = (s32) data_020e150c;
    M2C_FIELD(arg0, s32 *, 0x24)   = (s32) data_020e150c;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0;
    return arg0;
}
