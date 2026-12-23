/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02000e80();          /* extern */
M2C_UNK func_0208e05c();                      /* extern */
M2C_UNK func_0208e49c();                      /* extern */

void *func_0208d64c(void *arg0) {
    func_0208e05c();
    func_0208e05c(arg0);
    func_02000e80(4, M2C_FIELD(arg0, s32 *, 0xC), 0, 0);
    func_0208e49c(arg0);
    return arg0;
}
