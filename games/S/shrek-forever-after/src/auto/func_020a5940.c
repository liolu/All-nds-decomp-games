/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200871c();                         /* extern */
M2C_UNK func_02015b74();                         /* extern */

void *func_020a5940(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r4 != 0) {
        func_02015b74(temp_r4);
        func_0200871c(temp_r4);
    }
    return arg0;
}
