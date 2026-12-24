/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8090();                    /* extern */

void func_020ae3b8(void *arg0, void *arg1) {
    func_01ff8090(arg0 + 0xC60, M2C_FIELD(arg1, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 0xC64) = (s32) M2C_FIELD(arg1, s32 *, 4);
}
