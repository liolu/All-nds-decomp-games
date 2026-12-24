/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02110b64();                            /* extern */
M2C_UNK func_021228a8();                      /* extern */
M2C_UNK func_02123850();                      /* extern */
M2C_UNK func_0212401c();                            /* extern */

void func_0212406c(void *arg0) {
    func_0212401c();
    func_02123850(arg0);
    func_021228a8(arg0);
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_02110b64();
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
