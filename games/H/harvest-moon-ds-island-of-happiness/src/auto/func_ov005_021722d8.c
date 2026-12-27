#include "m2c.h"

s32 func_ov008_021be3ac();                          /* extern */
M2C_UNK func_ov008_021be3ec();                      /* extern */
s32 func_ov008_021be464();                          /* extern */

s32 func_ov005_021722d8(void) {
    func_ov008_021be3ec();
    if ((func_ov008_021be3ac() != 0) && (func_ov008_021be464() == 4)) {
        return 2;
    }
    return 1;
}
