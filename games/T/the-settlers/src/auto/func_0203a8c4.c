#include "m2c.h"

extern void *data_02099290;

void func_0203a8c4(void *arg0) {
    M2C_FIELD(data_02099290, u16 *, 0xD6C) = (u16) M2C_FIELD(arg0, u16 *, 0x78);
    M2C_FIELD(data_02099290, s16 *, 0xD6E) = (s16) M2C_FIELD(arg0, u8 *, 0x7A);
}
