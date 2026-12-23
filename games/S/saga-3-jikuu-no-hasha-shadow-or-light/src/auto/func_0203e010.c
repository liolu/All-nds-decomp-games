/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0203d588();                             /* extern */
M2C_UNK func_0203f380();                      /* extern */

s32 func_0203e010(void *arg0) {
    if (func_0203d588(arg0 + 0x68) != -1) {
        if ((M2C_FIELD(arg0, s32 *, 0x80) == -1) || (M2C_FIELD(arg0, s32 *, 0x84) == -1)) {
            func_0203f380(arg0);
        }
        return 1;
    }
    return 0;
}
