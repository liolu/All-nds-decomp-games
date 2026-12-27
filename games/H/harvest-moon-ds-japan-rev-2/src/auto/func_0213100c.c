/* compiler: 1.2/base */
#include "m2c.h"

void func_0213100c(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 0x18) = arg1;
    M2C_FIELD(arg0, u8 *, 0x1A)  = (u8) ((M2C_FIELD(arg0, u8 *, 0x1A) & ~1) | 1);
    M2C_FIELD(arg0, u8 *, 0x1A)  = (u8) (M2C_FIELD(arg0, u8 *, 0x1A) | 2);
}
