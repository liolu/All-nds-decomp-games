/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200871c();                         /* extern */
M2C_UNK func_02077da0();                         /* extern */
M2C_UNK func_02077dd4();                         /* extern */

void func_02077de4(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r4 != 0) {
        func_02077dd4(temp_r4);
        func_02077da0(temp_r4 + 0xC);
        func_0200871c(temp_r4);
    }
}
