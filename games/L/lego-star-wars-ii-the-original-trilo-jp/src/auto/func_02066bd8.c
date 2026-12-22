/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02066f58();                         /* extern */

void func_02066bd8(void *arg0, s32 arg1) {
    func_02066f58(M2C_FIELD(arg0, s32 *, 4) + ((arg1 - 1) * 8));
}
