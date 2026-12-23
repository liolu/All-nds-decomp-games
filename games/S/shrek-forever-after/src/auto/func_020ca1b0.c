/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02048d2c();                            /* extern */
M2C_UNK func_0204a294();                            /* extern */

void func_020ca1b0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_0204a294();
        return;
    }
    func_02048d2c();
}
