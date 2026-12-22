/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020d5a9c();                            /* extern */

void func_020d5b1c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s16 *, 0x20) = (s16) (arg1 & 3);
    func_020d5a9c();
}
