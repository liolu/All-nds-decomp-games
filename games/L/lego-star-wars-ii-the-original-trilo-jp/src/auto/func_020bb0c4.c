/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020bb0d8();                            /* extern */

void func_020bb0c4(void *arg0, s8 arg1, s8 arg2) {
    M2C_FIELD(arg0, s8 *, 5) = arg1;
    M2C_FIELD(arg0, s8 *, 4) = arg2;
    func_020bb0d8();
}
