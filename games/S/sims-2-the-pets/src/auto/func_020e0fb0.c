/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020e10dc();                            /* extern */

void func_020e0fb0(void *arg0, s32 arg1) {
    func_020e10dc();
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
}
