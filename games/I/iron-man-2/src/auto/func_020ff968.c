/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ffa54();         /* extern */

void func_020ff968(void *arg0, s32 arg1) {
    if (arg1 != M2C_FIELD(arg0, s32 *, 0x28)) {
        func_020ffa54(arg0, arg1, arg0 + 0x20);
    }
}
