/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff90cc();                        /* extern */

void func_0208698c(s32 *arg0, void *arg1) {
    *arg0 = func_01ff90cc(M2C_FIELD(M2C_FIELD(arg1, void **, 0x54), s32 *, 8),
                          M2C_FIELD(M2C_FIELD(arg1, void **, 0x50), s32 *, 0x78));
}
