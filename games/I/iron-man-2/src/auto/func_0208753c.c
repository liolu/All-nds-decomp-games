/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02083c84();                           /* extern */

void func_0208753c(s32 *arg0, void *arg1) {
    s32 sp0;

    if (2 & M2C_FIELD(arg1, s32 *, 0x60)) {
        sp0 = M2C_FIELD(M2C_FIELD(arg1, void **, 0x50), s32 *, 0xA8);
        if ((0x08020000 | (0x40 & func_02083c84(&sp0))) != 0) {
            *arg0 = 0xC;
            return;
        }
    }
    *arg0 = 0;
}
