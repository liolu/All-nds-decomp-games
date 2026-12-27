#include "m2c.h"

s16 func_020833f4();                     /* extern */

void func_02082cd8(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x598) = func_020833f4(arg0, 0x16A);
    M2C_FIELD(arg0, s16 *, 0x59A) = func_020833f4(arg0, 0x16B);
    M2C_FIELD(arg0, s16 *, 0x59C) = func_020833f4(arg0, 0x16C);
    M2C_FIELD(arg0, s16 *, 0x592) = 0;
    M2C_FIELD(arg0, s16 *, 0x594) = 0;
    M2C_FIELD(arg0, s16 *, 0x596) = 0;
}
