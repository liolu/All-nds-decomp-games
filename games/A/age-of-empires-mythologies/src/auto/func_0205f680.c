/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b359c();                      /* extern */

void *func_0205f680(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    func_020b359c(arg0 + 4);
    M2C_FIELD(arg0, s8 *, 0x290) = 0;
    return arg0;
}
