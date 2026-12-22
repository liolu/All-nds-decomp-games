/* compiler: 1.2/base */
#include "m2c.h"

void func_0202a530(void *arg0) {
    M2C_FIELD(arg0, u16 *, 0x12) = (u16) ((M2C_FIELD(arg0, u16 *, 0x12) & ~1) | 1);
    M2C_FIELD(arg0, u16 *, 0x12) = (u16) (M2C_FIELD(arg0, u16 *, 0x12) | 2);
}
