#include "m2c.h"

void func_02013658(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, u16 *, 0) = (u16) (M2C_FIELD(arg0, u16 *, 0) | 0x40);
    M2C_FIELD(arg0, s16 *, 8) = arg1;
}
