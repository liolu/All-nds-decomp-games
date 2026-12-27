#include "m2c.h"

s32 func_ov008_021a7890();                          /* extern */
s32 func_ov008_021a7d5c();                          /* extern */

s32 func_ov008_021a9054(void) {
    if (func_ov008_021a7890() == 0) {
        return 1;
    }
    return func_ov008_021a7d5c();
}
