/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0205dcbc();                      /* extern */
s32 func_0209bbf0();                             /* extern */

s32 func_0205db1c(void *arg0, s32 *arg1) {
    if ((M2C_FIELD(arg0, u8 *, 0x30) != 0) && (func_0209bbf0(*arg1) != 0)) {
        func_0205dcbc(arg0);
    }
    return 0;
}
