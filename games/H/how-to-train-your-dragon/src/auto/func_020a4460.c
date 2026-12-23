/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a45f0();            /* extern */

void func_020a4460(void *arg0, s32 arg1) {
    if ((arg1 >= 0) && (arg1 < 5)) {
        func_020a45f0(arg0, arg1, arg1 + M2C_FIELD(arg0, s32 *, 0x18));
    }
}
