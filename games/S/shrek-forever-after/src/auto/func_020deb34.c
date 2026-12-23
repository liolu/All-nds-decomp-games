/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020df2e0();                            /* extern */
s32 func_020df368();                             /* extern */

void func_020deb34(void) {
loop_1:
    if (func_020df368(0) != 0) {
        func_020df2e0();
        goto loop_1;
    }
}
