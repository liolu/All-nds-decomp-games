/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02001c8c();                    /* extern */

void func_020538f8(void *arg0, s32 arg1) {
    func_02001c8c(arg1, M2C_FIELD(arg0, s32 *, 0x28));
    M2C_FIELD(arg0, s32 *, 0x28) = arg1;
}
