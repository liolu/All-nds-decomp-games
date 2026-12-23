/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02048d80();                         /* extern */
M2C_UNK func_0204a2cc();               /* extern */

void func_020ca260(void *arg0, s32 arg1) {
    s32 temp_r0;

    func_02048d80(arg1);
    temp_r0 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r0 != 0) {
        func_0204a2cc(temp_r0, arg1, 0);
    }
}
