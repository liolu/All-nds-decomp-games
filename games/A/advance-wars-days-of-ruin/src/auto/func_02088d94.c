#include "m2c.h"

void func_02088d94(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x48) = (u8) ((M2C_FIELD(arg0, u8 *, 0x48) & ~1) | 1);
}
