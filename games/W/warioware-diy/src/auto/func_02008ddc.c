/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02008d08();                            /* extern */

void func_02008ddc(void *arg0, s32 arg1, s16 arg2) {
    M2C_FIELD(arg0, s16 *, 0xE) = arg2;
    func_02008d08();
}
