#include "m2c.h"

s32 func_ov000_021ca6fc();                          /* extern */
s32 func_ov000_021ca72c();                          /* extern */

s32 func_02088614(void) {
    if ((func_ov000_021ca6fc() != 0) || (func_ov000_021ca72c() != 0)) {
        return 1;
    }
    return 0;
}
