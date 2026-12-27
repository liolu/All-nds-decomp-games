#include "m2c.h"

s32 func_ov008_021ae2e0();                          /* extern */
s32 func_ov008_021ae314();                       /* extern */

s32 func_ov008_021ada2c(s32 arg0) {
    if ((arg0 >= 0) && (func_ov008_021ae2e0() != 0) && (func_ov008_021ae314(arg0) == 0)) {
        return 1;
    }
    return 0;
}
