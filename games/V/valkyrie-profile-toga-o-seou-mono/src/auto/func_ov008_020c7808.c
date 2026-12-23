#include "m2c.h"

M2C_UNK func_ov008_020c782c();                      /* extern */

void func_ov008_020c7808(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x110) == 0) {
        return;
    }
    func_ov008_020c782c(arg0);
    M2C_FIELD(arg0, u8 *, 0x110) = 0U;
}
