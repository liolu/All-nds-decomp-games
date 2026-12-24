#include "m2c.h"

void func_020282d8(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 0x28) = 1;
    M2C_FIELD(arg0, s16 *, 0x38) = arg1;
    M2C_FIELD(arg0, s8 *, 0x44)  = 1;
}
