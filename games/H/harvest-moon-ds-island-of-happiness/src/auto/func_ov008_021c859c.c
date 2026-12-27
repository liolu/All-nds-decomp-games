#include "m2c.h"

M2C_UNK func_ov008_021c849c();               /* extern */
M2C_UNK func_ov008_021c8700();                      /* extern */
void *func_ov008_021cab10();                        /* extern */

void func_ov008_021c859c(void) {
    if (M2C_FIELD(func_ov008_021cab10(), u8 *, 0x15) == 2) {
        return;
    }
    if (M2C_FIELD(func_ov008_021cab10(), u8 *, 0x15) == 3) {
        return;
    }
    func_ov008_021c8700();
    func_ov008_021c849c(1);
}
