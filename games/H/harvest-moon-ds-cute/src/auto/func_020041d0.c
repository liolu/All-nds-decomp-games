#include "m2c.h"

M2C_UNK func_0210b630(s32);                         /* extern */

void func_020041d0(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x28) == 0) {
        return;
    }
    func_0210b630(M2C_FIELD(arg0, s32 *, 0x24));
    M2C_FIELD(arg0, u8 *, 0x28) = 0U;
}
