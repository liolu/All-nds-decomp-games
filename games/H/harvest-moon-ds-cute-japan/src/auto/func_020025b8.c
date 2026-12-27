#include "m2c.h"
extern s32 data_02189a34;
void *func_020025b8(void *arg0) {
    M2C_FIELD(arg0, s32 **, 0)    = &data_02189a34;
    M2C_FIELD(arg0, s16 *, 0x804) = 0;
    return arg0;
}
