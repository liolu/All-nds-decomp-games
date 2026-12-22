/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020018e8();                    /* extern */

s32 func_0202e4b8(void *arg0) {
    if (func_020018e8(M2C_FIELD(arg0, s32 *, 0x10), 0x40) == 0) {
        return 1;
    }
    return 0;
}
