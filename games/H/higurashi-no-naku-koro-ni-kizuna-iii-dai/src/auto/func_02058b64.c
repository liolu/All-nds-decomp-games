#include "m2c.h"

extern void *data_020ead08;

void func_02058b64(s32 arg0) {
    M2C_FIELD(data_020ead08, s32 *, 0) = 0;
    M2C_FIELD(data_020ead08, s32 *, 4) = arg0;
}
