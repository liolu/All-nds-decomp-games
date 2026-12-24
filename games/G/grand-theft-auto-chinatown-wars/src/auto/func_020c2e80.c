/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02021a4c();                             /* extern */

s16 func_020c2e80(void *arg0) {
    return (s16) (M2C_FIELD(arg0, s16 *, 0xE4) - func_02021a4c(*M2C_FIELD(arg0, s32 **, 0x11C)));
}
