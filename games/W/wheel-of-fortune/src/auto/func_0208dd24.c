/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0208da7c();                      /* extern */

void func_0208dd24(void *arg0, s32 arg1) {
    M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0xC) = arg1;
    func_0208da7c(M2C_FIELD(arg0, void **, 8));
}
