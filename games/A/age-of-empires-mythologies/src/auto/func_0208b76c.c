/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02053a44();                            /* extern */

void func_0208b76c(s32 *arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 8) != 0) {
        func_02053a44();
        return;
    }
    *arg0 = 0x47F9781B;
}
