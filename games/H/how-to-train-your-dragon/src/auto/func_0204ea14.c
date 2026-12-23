/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204f0f4();                 /* extern */
M2C_UNK func_0204f984();                      /* extern */

void func_0204ea14(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x170) != 0) {
        func_0204f0f4(arg0, M2C_FIELD(arg0, s32 *, 0x148));
        func_0204f984(arg0);
    }
}
