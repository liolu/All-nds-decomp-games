#include "m2c.h"

M2C_UNK func_02040d78();                            /* extern */

void func_02040db0(void *arg0, s16 arg1) {
    func_02040d78();
    M2C_FIELD(arg0, s16 *, 0) = arg1;
    M2C_FIELD(arg0, s8 *, 2)  = 0;
}
