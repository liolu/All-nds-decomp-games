/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c54();                         /* extern */

void func_ov103_022296e4(void *arg0, s32 arg1, s32 arg2) {
    func_02001c54(arg0 + 0x19C);
    M2C_FIELD(arg0, s32 *, 0x1A8) = arg2;
}
