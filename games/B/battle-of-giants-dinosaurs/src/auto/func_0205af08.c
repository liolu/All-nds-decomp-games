/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02000e80();          /* extern */
M2C_UNK func_0205af2c();                      /* extern */
M2C_UNK func_0205b214();                      /* extern */

void *func_0205af08(void *arg0) {
    func_0205af2c();
    func_0205af2c(arg0);
    func_02000e80(4, M2C_FIELD(arg0, s32 *, 0xC), 0, 0);
    func_0205b214(arg0);
    return arg0;
}
