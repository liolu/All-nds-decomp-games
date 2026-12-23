/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02000e80();          /* extern */
M2C_UNK func_0208f2c8();                      /* extern */
M2C_UNK func_0208f2d0();                      /* extern */

void *func_0208f13c(void *arg0) {
    func_0208f2c8();
    func_0208f2c8(arg0);
    func_02000e80(4, M2C_FIELD(arg0, s32 *, 0xC), 0, 0);
    func_0208f2d0(arg0);
    return arg0;
}
