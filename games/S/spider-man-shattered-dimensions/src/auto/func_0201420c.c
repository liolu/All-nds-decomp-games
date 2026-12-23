/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02013c80();                         /* extern */

void func_0201420c(void *arg0, s8 arg1) {
    func_02013c80(arg0 + 0x1AC);
    M2C_FIELD(arg0, s8 *, 0x678) = arg1;
}
