#include "m2c.h"

void func_02046958(void *arg0, u8 *arg1) {
    *arg1                     = *M2C_FIELD(arg0, u8 **, 8);
    M2C_FIELD(arg0, u8 **, 8) = (u8 *) (M2C_FIELD(arg0, u8 **, 8) + 1);
}
