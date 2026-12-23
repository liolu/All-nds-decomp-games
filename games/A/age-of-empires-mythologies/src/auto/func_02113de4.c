/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02113e14();                      /* extern */
s32 func_02114e50();                                /* extern */
M2C_UNK func_02114e64();                         /* extern */

void func_02113de4(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_02114e50();
    if (M2C_FIELD(arg0, s32 *, 0x64) != 2) {
        func_02113e14(arg0 + 0x9C);
    }
    func_02114e64(temp_r4);
}
