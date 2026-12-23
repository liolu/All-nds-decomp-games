/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02000e80();          /* extern */
M2C_UNK func_0201121c();                      /* extern */
M2C_UNK func_02011a50();                      /* extern */

void *func_02011064(void *arg0) {
    func_0201121c();
    func_0201121c(arg0);
    func_02000e80(4, M2C_FIELD(arg0, s32 *, 0xC), 0, 0);
    func_02011a50(arg0);
    return arg0;
}
