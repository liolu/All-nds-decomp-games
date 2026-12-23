/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8de0();                            /* extern */

void func_02066784(void *arg0) {
    func_01ff8de0();
    M2C_FIELD(arg0, s32 *, 0x440) = (s32) (M2C_FIELD(arg0, s32 *, 0x440) & ~2);
}
