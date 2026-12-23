/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0201e590();                         /* extern */
s32 func_0201e5f4();                             /* extern */
s32 func_02064bd0();                             /* extern */

void func_0201e6b0(void *arg0, s32 arg1) {
    if ((func_02064bd0(M2C_FIELD(arg0, s32 *, 0x10)) == 0) || (func_0201e5f4(arg1) != 0)) {
        func_0201e590(arg1);
    }
}
