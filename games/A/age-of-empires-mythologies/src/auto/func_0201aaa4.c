/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201aac4();                            /* extern */

void *func_0201aaa4(void *arg0) {
    func_0201aac4();
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + 1);
    return arg0;
}
