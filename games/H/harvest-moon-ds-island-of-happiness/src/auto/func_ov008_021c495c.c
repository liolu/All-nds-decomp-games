#include "m2c.h"

M2C_UNK func_ov008_021c76d8();               /* extern */
void *func_ov008_021cab10();                        /* extern */

void func_ov008_021c495c(M2C_UNK arg0) {
    if (M2C_FIELD(func_ov008_021cab10(), u8 *, 0x1A8) == 2) {
        return;
    }
    func_ov008_021c76d8(arg0);
}
