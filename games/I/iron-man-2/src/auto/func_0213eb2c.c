/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02018f7c();                    /* extern */
M2C_UNK func_0213e6a8();                      /* extern */

void func_0213eb2c(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0 != 0) {
        func_02018f7c(temp_r0, 0);
    }
    func_0213e6a8(arg0);
}
