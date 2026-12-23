/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02072f68();                      /* extern */
s32 func_02074a2c();                             /* extern */

void func_02072fb4(void *arg0) {
    if (func_02074a2c(M2C_FIELD(arg0, s32 *, 4)) != 0) {
        func_02072f68(arg0);
    }
}
