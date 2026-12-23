/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02000e80();          /* extern */
M2C_UNK func_02061dcc();                      /* extern */
M2C_UNK func_02061dd4();                      /* extern */

void *func_0206115c(void *arg0) {
    func_02061dcc();
    func_02061dcc(arg0);
    func_02000e80(4, M2C_FIELD(arg0, s32 *, 0xC), 0, 0);
    func_02061dd4(arg0);
    return arg0;
}
