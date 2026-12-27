#include "m2c.h"

extern M2C_UNK data_0218bf54;

void func_020ebe58(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218bf54;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, void **, 0xC)  = (void *) (arg0 + 4);
}
