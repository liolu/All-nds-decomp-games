#include "m2c.h"

s32 func_ov008_021be060();                          /* extern */
M2C_UNK func_ov008_021d6478();                      /* extern */

s32 func_ov008_021cb990(void) {
    if (func_ov008_021be060() != 0) {
        return 0;
    }
    func_ov008_021d6478();
    return 1;
}
