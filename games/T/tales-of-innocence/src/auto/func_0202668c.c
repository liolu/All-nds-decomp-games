/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02025ba4();                         /* extern */
M2C_UNK func_02025bf4();                            /* extern */

void func_0202668c(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_02025bf4();
        return;
    }
    func_02025ba4(1);
}
