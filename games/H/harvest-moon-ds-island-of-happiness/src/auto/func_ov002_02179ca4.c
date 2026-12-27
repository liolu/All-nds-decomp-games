#include "m2c.h"

s16 func_ov002_02179d40();                   /* extern */

void func_ov002_02179ca4(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x14) = func_ov002_02179d40(-1);
}
