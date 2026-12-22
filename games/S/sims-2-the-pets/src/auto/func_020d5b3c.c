/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020d5a9c();                            /* extern */

void func_020d5b3c(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x34) = arg1;
    M2C_FIELD(arg0, s32 *, 0x38) = arg2;
    func_020d5a9c();
}
