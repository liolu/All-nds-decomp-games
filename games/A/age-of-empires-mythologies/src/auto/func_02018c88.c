/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201859c();                                /* extern */
M2C_UNK func_02018cb0();                      /* extern */
s32 func_02018d84();                          /* extern */

void func_02018c88(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x9DC) = 0;
loop_1:
    func_02018cb0(arg0);
    if (func_0201859c() != 0) {
        if (func_02018d84(arg0) == 0) {
            goto loop_1;
        }
    }
}
