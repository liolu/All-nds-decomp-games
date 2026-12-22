#include "m2c.h"

extern void *data_0213d1f8;

void func_02039204(s32 arg0) {
    M2C_FIELD(data_0213d1f8, s32 *, 0x28) = (s32) M2C_FIELD(data_0213d1f8, s32 *, 0x24);
    M2C_FIELD(data_0213d1f8, s32 *, 0x24) = arg0;
}
