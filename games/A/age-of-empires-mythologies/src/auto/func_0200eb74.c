/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200ec30();                      /* extern */

void func_0200eb74(void *arg0, s32 arg1) {
    if (arg1 != M2C_FIELD(arg0, s32 *, 0x10)) {
        func_0200ec30(arg0 + 0xC);
    }
}
