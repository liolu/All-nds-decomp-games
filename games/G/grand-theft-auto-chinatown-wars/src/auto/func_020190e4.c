/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020187cc();                         /* extern */
M2C_UNK func_020187d8();                            /* extern */

void func_020190e4(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020187d8();
        return;
    }
    func_020187cc(1);
}
