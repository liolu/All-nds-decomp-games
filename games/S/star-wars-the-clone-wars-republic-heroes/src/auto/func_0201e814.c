/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0201e2f8();                         /* extern */
s32 func_02064c54();                             /* extern */
M2C_UNK func_0206ab7c();                         /* extern */

void func_0201e814(void *arg0) {
    if (func_02064c54(M2C_FIELD(arg0, s32 *, 0x10)) != 0) {
        func_0201e2f8(M2C_FIELD(arg0, s32 *, 4));
    }
    func_0206ab7c(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
