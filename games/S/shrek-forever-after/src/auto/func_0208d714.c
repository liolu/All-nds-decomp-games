/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_01ff95fc();                        /* extern */

void func_0208d714(s32 *arg0, void *arg1) {
    *arg0 = func_01ff95fc(M2C_FIELD(arg1, s32 *, 0x18), M2C_FIELD(M2C_FIELD(arg1, void **, 0x40), s32 *, 0x10));
}
