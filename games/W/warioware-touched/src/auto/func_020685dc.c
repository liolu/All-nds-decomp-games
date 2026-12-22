/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020685ec();                            /* extern */

void func_020685dc(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
    func_020685ec();
}
