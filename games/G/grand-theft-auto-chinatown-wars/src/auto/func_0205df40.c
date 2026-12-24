/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0205df0c();            /* extern */

void *func_0205df40(void *arg0, s32 arg1, void *arg2) {
    func_0205df0c(arg0, 4, arg1);
    M2C_FIELD(arg0, s16 *, 8)   = (s16) M2C_FIELD(arg2, s16 *, 0);
    M2C_FIELD(arg0, s16 *, 0xA) = (s16) M2C_FIELD(arg2, s16 *, 2);
    return arg0;
}
