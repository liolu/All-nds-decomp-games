#include "m2c.h"

M2C_UNK func_0202cc7c();                      /* extern */
M2C_UNK func_0207d728();                      /* extern */

void func_0207d7e8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    do {
        func_0207d728(arg0);
        func_0202cc7c(arg0);
    } while (M2C_FIELD(arg0, s32 *, 0x7C) == 0);
}
