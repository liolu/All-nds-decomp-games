#include "m2c.h"

M2C_UNK func_02030c08();             /* extern */

void func_02039294(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x3F8) == 0) {
        return;
    }
    func_02030c08(arg0, 0);
    M2C_FIELD(arg0, u8 *, 0x3F8) = 0U;
}
