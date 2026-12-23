/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020d26a8();                      /* extern */

void func_02062360(s32 *arg0, void *arg1) {
    if (*arg0 == M2C_FIELD(arg1, s32 *, 0x34)) {
        func_020d26a8(arg1);
    }
}
