/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0207d46c();                      /* extern */
s32 func_0208c570();                             /* extern */

void func_0207d30c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x94) = func_0208c570(M2C_FIELD(arg0, s32 *, 0x8C));
    func_0207d46c(arg0);
}
