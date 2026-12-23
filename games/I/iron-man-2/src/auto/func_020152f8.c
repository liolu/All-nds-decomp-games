/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020153c8();                      /* extern */

void func_020152f8(void *arg0, s32 arg1) {
    if (arg1 != M2C_FIELD(arg0, s32 *, 0x14)) {
        func_020153c8(arg0 + 0x10);
    }
}
