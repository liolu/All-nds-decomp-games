/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02078a28();                             /* extern */
M2C_UNK func_020887c4();                    /* extern */

void func_020224b8(void *arg0) {
    func_020887c4(func_02078a28(arg0 + 0x7C), M2C_FIELD(arg0, s32 *, 0x3C));
}
