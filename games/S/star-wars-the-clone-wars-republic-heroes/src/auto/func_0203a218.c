/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02077670();                         /* extern */
s32 func_02077708();               /* extern */

void func_0203a218(void *arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4) + 0x10;
    if (func_02077708(temp_r4, arg1, 0) != 0) {
        func_02077670(temp_r4);
    }
}
