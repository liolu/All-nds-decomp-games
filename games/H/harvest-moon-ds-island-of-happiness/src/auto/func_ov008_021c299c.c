#include "m2c.h"

s32 func_ov008_021c29bc();                          /* extern */
M2C_UNK func_ov008_021c8180();                      /* extern */

s32 func_ov008_021c299c(void) {
    if (func_ov008_021c29bc() == 0) {
        return 0;
    }
    func_ov008_021c8180();
    return 1;
}
