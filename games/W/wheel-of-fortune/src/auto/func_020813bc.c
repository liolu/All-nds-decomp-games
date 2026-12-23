/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                      /* extern */
M2C_UNK func_0208df2c();                      /* extern */

void *func_020813bc(void *arg0) {
    func_02008000(M2C_FIELD(arg0, void **, 0x10));
    func_0208df2c(arg0);
    func_02008000(arg0);
    return arg0;
}
