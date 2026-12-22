/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0205c0a0();                            /* extern */

void func_0205cbe4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x2C) == 0) {
        return;
    }
    func_0205c0a0();
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
}
