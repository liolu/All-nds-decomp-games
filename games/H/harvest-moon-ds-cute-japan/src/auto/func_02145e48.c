/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02144fd4();                            /* extern */

void func_02145e48(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x44) == 0) {
        return;
    }
    func_02144fd4();
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
}
