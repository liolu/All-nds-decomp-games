#include "m2c.h"

extern M2C_UNK data_020cfa38;
extern M2C_UNK data_020cfa54;

void func_020423b8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020cfa38;
    M2C_FIELD(arg0, s32 *, 4)         = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &data_020cfa54;
    M2C_FIELD(arg0, s32 *, 0x1BC)     = 0;
}
