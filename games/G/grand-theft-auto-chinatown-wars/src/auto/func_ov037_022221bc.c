/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001ff8();                /* extern */

void func_ov037_022221bc(M2C_UNK arg0, void *arg1, s32 arg2) {
    func_02001ff8(arg0, M2C_FIELD(arg1, s32 *, 4) + (0xC * arg2));
}
