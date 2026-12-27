#include "m2c.h"

M2C_UNK func_02043d50();                      /* extern */

void func_ov004_02155ea0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return;
    }
    func_02043d50(arg0 + 0x14);
}
