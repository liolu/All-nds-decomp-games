/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02060cc4();                             /* extern */
M2C_UNK func_02060cd8();                  /* extern */

void func_02061278(s32 *arg0, void *arg1) {
    if (((s32) M2C_FIELD(arg1, s32 *, 0x8C) > 0) || (func_02060cc4(M2C_FIELD(arg1, s32 *, 0x94)) != 0)) {
        func_02060cd8(arg0, M2C_FIELD(arg1, s32 *, 0x94));
        return;
    }
    *arg0 = 0;
}
