#include "m2c.h"

M2C_UNK func_ov008_020c78b0();                      /* extern */

void func_ov008_020c788c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x110) == 0) {
        return;
    }
    func_ov008_020c78b0(arg0);
    M2C_FIELD(arg0, u8 *, 0x110) = 0U;
}
