/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02136ea8();            /* extern */

void func_020185a8(void *arg0) {
    func_02136ea8(M2C_FIELD(arg0, s32 *, 8), arg0, 8);
    M2C_FIELD(arg0, s16 *, 0xC) = 8;
}
