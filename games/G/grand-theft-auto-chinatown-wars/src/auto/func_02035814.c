/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02003350();                           /* extern */

s32 func_02035814(void *arg0) {
    s32 sp0;

    sp0 = M2C_FIELD(arg0, s32 *, 0xE7C);
    return func_02003350(&sp0) + 0x78;
}
