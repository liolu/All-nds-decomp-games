/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02025ba4();                         /* extern */
M2C_UNK func_02025bf4();                         /* extern */

void func_020266c8(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_02025ba4(9);
        func_02025bf4(M2C_FIELD(arg0, u16 *, 2));
        return;
    }
    func_02025ba4(1);
}
