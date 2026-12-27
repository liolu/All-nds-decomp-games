/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_02001058();                             /* extern */

s32 func_ov001_02087418(void *arg0) {
    if ((func_02001058(M2C_FIELD(arg0, s32 *, 0) - M2C_FIELD(arg0, s32 *, 0x10)) < 0x200) &&
        (func_02001058(M2C_FIELD(arg0, s32 *, 4) - M2C_FIELD(arg0, s32 *, 0x14)) < 0x200)) {
        return 1;
    }
    return 0;
}
