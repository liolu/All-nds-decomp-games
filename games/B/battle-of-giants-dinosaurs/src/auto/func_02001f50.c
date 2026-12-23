/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02001f6c();            /* extern */

void func_02001f50(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x1250) = 1;
    M2C_FIELD(arg0, s8 *, 8)      = 1;
    func_02001f6c(arg0 + 0x1254, 0, 0);
}
