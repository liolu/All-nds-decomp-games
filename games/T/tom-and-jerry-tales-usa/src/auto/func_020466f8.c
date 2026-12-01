#include "m2c.h"

M2C_UNK _ZdlPv();
extern M2C_UNK data_0206dd44;

void *func_020466f8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0206dd44;
    M2C_FIELD(arg0, s32 *, 0xA04)  = 0;
    M2C_FIELD(arg0, s32 *, 0xA08)  = 0;
    _ZdlPv(arg0);
    return arg0;
}
