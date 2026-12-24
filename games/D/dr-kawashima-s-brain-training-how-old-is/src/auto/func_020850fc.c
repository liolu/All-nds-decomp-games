/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02051644();                            /* extern */
s32 func_020516a0();                             /* extern */

void func_020850fc(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x98) != 0) {
        func_02051644();
    }
    M2C_FIELD(arg0, s32 *, 0x98) = func_020516a0(arg1 * 0xC);
    M2C_FIELD(arg0, s32 *, 0x9C) = arg1;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
}
