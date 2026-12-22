/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02001c64();                            /* extern */
M2C_UNK func_020538f8();              /* extern */

void func_02001bd4(void *arg0, void *arg1, s32 arg2) {
    if (M2C_FIELD(arg1, s32 *, 0x28) == arg2) {
        func_020538f8(arg1, arg0);
    } else {
        func_02001c64();
    }
    M2C_FIELD(arg0, void **, 0x14) = arg1;
    M2C_FIELD(arg0, s32 *, 4)      = (s32) (M2C_FIELD(arg0, s32 *, 4) | 8);
}
