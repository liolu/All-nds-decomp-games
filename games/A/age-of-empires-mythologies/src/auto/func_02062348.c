/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020623d8();                      /* extern */

void func_02062348(s32 *arg0, void *arg1) {
    if (*arg0 == M2C_FIELD(arg1, s32 *, 0x34)) {
        func_020623d8(arg1);
    }
}
