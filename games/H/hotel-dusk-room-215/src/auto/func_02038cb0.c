#include "m2c.h"

M2C_UNK func_020306f8();             /* extern */

void func_02038cb0(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x3F8) == 0) {
        return;
    }
    func_020306f8(arg0, 0);
    M2C_FIELD(arg0, u8 *, 0x3F8) = 0U;
}
