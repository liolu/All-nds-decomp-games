/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0202ec10();                            /* extern */

void func_0202fc94(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x44) == 0) {
        return;
    }
    func_0202ec10();
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
}
