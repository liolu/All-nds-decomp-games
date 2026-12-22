/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02017e88();                                /* extern */

s32 func_02002c90(s32 arg0) {
    if (arg0 & 0x80) {
        return 0;
    }
    if ((s32) (arg0 & 0x7F) >= 0x1C) {
        return 0;
    }
    return func_02017e88();
}
