#include "m2c.h"

s8 func_02086bd0();                          /* extern */

void *func_ov002_0219bc78(void *arg0, void *arg1, M2C_UNK arg2) {
    M2C_FIELD(arg1, s8 *, 2) = (s8) M2C_FIELD(arg0, s8 *, 4);
    M2C_FIELD(arg1, u8 *, 3) = (u8) M2C_FIELD(arg0, u8 *, 5);
    M2C_FIELD(arg1, s8 *, 4) = func_02086bd0(arg2);
    return arg1;
}
