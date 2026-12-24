/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02136ea8();            /* extern */

void func_02018670(void *arg0, s32 arg1, s16 arg2) {
    func_02136ea8(arg1, arg0, arg2 * 2);
    M2C_FIELD(arg0, s16 *, 0x16) = arg2;
}
