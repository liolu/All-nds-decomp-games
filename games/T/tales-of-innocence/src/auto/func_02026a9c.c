/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02025ba4();                         /* extern */
M2C_UNK func_02058a48();                            /* extern */

void func_02026a9c(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) == 8) {
        func_02025ba4(9);
        func_02058a48();
    }
}
