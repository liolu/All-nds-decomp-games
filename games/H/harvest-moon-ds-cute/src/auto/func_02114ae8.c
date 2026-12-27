#include "m2c.h"

M2C_UNK func_02113ca0(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_02114ae8(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s8 *, 0x78) = 0;
    M2C_FIELD(arg0, s8 *, 9)    = 0;
    M2C_FIELD(arg0, s8 *, 8)    = 0;
    func_02113ca0(arg0, arg1, 1);
}
