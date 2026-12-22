#include "m2c.h"

extern void *data_02099290;

void func_02038a98(void *arg0) {
    M2C_FIELD(data_02099290, s32 *, 0xD68) = (s32) M2C_FIELD(arg0, s32 *, 0x78);
    M2C_FIELD(data_02099290, s32 *, 0xD64) = (s32) M2C_FIELD(arg0, u16 *, 0x7C);
}
