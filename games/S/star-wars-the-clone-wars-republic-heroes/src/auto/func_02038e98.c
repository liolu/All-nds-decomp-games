/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02039288();                         /* extern */
M2C_UNK func_02042bf8();                      /* extern */

void func_02038e98(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    func_02042bf8(arg0 + 8);
    func_02039288(temp_r4);
}
