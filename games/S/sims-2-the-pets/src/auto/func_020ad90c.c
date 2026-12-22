/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020ad848();                            /* extern */

void func_020ad90c(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
    M2C_FIELD(arg0, s32 *, 0x3C) = arg2;
    func_020ad848();
}
