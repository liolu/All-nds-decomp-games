#include "m2c.h"

extern M2C_UNK data_0217f588;

void func_02111b44(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0217f588;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
}
