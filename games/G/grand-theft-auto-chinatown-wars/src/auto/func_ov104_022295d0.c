/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c54();                      /* extern */

void func_ov104_022295d0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x98) = (s32) (M2C_FIELD(arg0, s32 *, 0x98) | 1);
    func_02001c54(arg0 + 0x5C, arg1);
}
