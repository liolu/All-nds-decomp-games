#include "m2c.h"

s16 func_020833f4();                     /* extern */

void func_02082c8c(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x58C) = func_020833f4(arg0, 0x167);
    M2C_FIELD(arg0, s16 *, 0x58E) = func_020833f4(arg0, 0x168);
    M2C_FIELD(arg0, s16 *, 0x590) = func_020833f4(arg0, 0x169);
}
