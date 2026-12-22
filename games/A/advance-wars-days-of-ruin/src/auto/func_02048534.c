#include "m2c.h"

s32 func_02048690();                 /* extern */
M2C_UNK func_020651a4();           /* extern */

void func_02048534(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_020651a4(func_02048690(arg0, arg2), arg1, M2C_FIELD(arg0, s32 *, 8));
}
