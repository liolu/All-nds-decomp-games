/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02005f64();                      /* extern */
M2C_UNK func_0200878c();                         /* extern */

void *func_020072f8(void *arg0) {
    func_0200878c(M2C_FIELD(arg0, s32 *, 0x14));
    func_02005f64(arg0 + 8);
    return arg0;
}
