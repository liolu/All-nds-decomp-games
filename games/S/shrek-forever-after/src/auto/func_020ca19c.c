/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02048d1c();                            /* extern */
M2C_UNK func_0204a26c();                            /* extern */

void func_020ca19c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_0204a26c();
    }
    func_02048d1c();
}
