#include "m2c.h"

void func_0205e330(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0) = (u8) ((M2C_FIELD(arg0, u8 *, 0) | 0x40) & ~0x80);
    M2C_FIELD(arg0, s8 *, 7) = (s8) (0 - (M2C_FIELD(arg0, u8 *, 8) & 0x1F));
}
