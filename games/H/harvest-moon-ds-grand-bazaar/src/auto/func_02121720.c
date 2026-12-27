#include "m2c.h"

M2C_UNK func_02001170();           /* extern */
s32 func_021217ec();                 /* extern */

void func_02121720(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_02001170(func_021217ec(arg0, arg2), arg1, M2C_FIELD(arg0, s32 *, 8));
}
