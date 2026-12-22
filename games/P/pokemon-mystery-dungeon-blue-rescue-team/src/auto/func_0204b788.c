/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_02008538();                                /* extern */
s32 func_0204b6f8();                          /* extern */

s32 func_0204b788(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x1C) == 0) {
        return 0;
    }
    if (func_02008538() < 0x14) {
        return 1;
    }
    if (func_0204b6f8(arg0) != 0) {
        return 2;
    }
    return 3;
}
