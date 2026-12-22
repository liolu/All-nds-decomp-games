/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0203febc();               /* extern */
s32 func_020403ac();                             /* extern */

void func_0204f2a4(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    func_0203febc(temp_r4, func_020403ac(temp_r4), 1);
}
