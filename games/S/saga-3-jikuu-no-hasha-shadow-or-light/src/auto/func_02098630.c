/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02091e7c();                         /* extern */
M2C_UNK func_02091e80();                 /* extern */

void func_02098630(void *arg0) {
    func_02091e7c(arg0 + 0x11C);
    M2C_FIELD(arg0, s8 *, 0x138) = 1;
    func_02091e80(arg0 + 0x11C, 0);
}
