#include "m2c.h"

M2C_UNK func_02006bf8();                            /* extern */

void func_02006be4(void *arg0, s16 arg1, s16 arg2) {
    M2C_FIELD(arg0, s16 *, 0xC4) = arg1;
    M2C_FIELD(arg0, s16 *, 0xC6) = arg2;
    func_02006bf8();
}
