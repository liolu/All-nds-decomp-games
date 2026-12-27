#include "m2c.h"

M2C_UNK func_ov005_02173610();               /* extern */

void func_ov005_0217426c(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_ov005_02173610(0xA);
        return;
    }
    func_ov005_02173610(0);
}
