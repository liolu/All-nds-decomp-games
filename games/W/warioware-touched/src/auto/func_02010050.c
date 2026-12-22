/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02010038();             /* extern */

void func_02010050(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    func_02010038(arg0, 0);
}
