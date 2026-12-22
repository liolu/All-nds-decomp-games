/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02052938();                    /* extern */

s32 func_02053338(s32 arg0, void *arg1) {
    if (arg0 == 0x20) {
        return 1;
    }
    if ((func_02052938(M2C_FIELD(arg1, s32 *, 0x1C), 0) != 0) && (arg0 == 0xA)) {
        return 1;
    }
    return 0;
}
