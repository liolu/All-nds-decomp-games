#include "m2c.h"

s32 func_02067a24();                         /* extern */
M2C_UNK func_02067a68();            /* extern */

void func_ov008_020c804c(void) {
    if (func_02067a24(1) != 0) {
        return;
    }
    func_02067a68(1, 0x2A);
}
