/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208ceb8();           /* extern */

void func_020852b0(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_0208ceb8(1 << M2C_FIELD(arg0, s32 *, 0), arg1, 0);
    }
}
