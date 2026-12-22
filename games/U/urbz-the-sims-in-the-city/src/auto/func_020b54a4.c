/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020b500c();                            /* extern */

void func_020b54a4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x2C) == 0) {
        return;
    }
    func_020b500c();
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
}
