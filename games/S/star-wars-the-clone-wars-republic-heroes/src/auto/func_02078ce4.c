/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206ab7c();                         /* extern */

void *func_02078ce4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_0206ab7c();
    }
    func_0206ab7c(M2C_FIELD(arg0, s32 *, 8));
    return arg0;
}
