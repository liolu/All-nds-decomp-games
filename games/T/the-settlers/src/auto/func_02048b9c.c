#include "m2c.h"

extern s8 data_0209b0e8;

void func_02048b9c(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 5)     = arg1;
    M2C_FIELD(arg0, s8 *, 0x1B2) = arg1;
    M2C_FIELD(arg0, s8 *, 0x1B3) = (s8) (1 << arg1);
    data_0209b0e8                = arg1;
}
