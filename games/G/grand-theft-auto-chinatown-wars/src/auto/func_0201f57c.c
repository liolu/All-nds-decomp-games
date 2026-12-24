/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201f524();                 /* extern */
s32 func_0201f5c4();                                /* extern */

void *func_0201f57c(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 1) = arg1;
    func_0201f524(func_0201f5c4(), arg0);
    return arg0;
}
