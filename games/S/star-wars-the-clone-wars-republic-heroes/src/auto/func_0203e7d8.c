/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203bf64();                         /* extern */
M2C_UNK func_0203c6fc();                         /* extern */
M2C_UNK func_020426b8();                      /* extern */

void func_0203e7d8(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    func_0203c6fc(temp_r4);
    func_0203bf64(temp_r4);
    func_020426b8(arg0);
}
