/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0206c908();                        /* extern */
M2C_UNK func_0206f368();                      /* extern */

void func_020429ac(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 4);
    if (func_0206c908(M2C_FIELD(temp_r4, s32 *, 4), 1) != 0) {
        func_0206f368(temp_r4);
    }
}
