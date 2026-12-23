/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201e3ec();                      /* extern */
M2C_UNK func_0201e770();                            /* extern */

void func_0201e47c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        func_0201e770();
    }
    func_0201e3ec(arg0);
}
