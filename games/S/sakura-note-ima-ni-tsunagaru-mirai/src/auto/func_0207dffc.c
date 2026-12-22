#include "m2c.h"

M2C_UNK func_0202cc7c();                      /* extern */
M2C_UNK func_0207df54();                      /* extern */

void func_0207dffc(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    do {
        func_0207df54(arg0);
        func_0202cc7c(arg0);
    } while (M2C_FIELD(arg0, s32 *, 0x5C) == 0);
}
