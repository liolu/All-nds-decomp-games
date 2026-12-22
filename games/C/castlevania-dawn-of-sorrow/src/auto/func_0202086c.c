/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020073d4();                            /* extern */

void func_0202086c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xD0) == 0) {
        return;
    }
    func_020073d4();
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
}
