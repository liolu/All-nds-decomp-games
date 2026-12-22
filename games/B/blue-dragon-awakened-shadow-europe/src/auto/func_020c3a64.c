#include "m2c.h"

s32 func_020c3558();                                /* extern */
M2C_UNK func_ov000_02173c54();          /* extern */
M2C_UNK func_ov000_0218b1ec();                      /* extern */

void func_020c3a64(void *arg0) {
    s32 temp_r0;

    temp_r0 = func_020c3558();
    if (temp_r0 != 0) {
        func_ov000_02173c54(temp_r0, 0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return;
    }
    func_ov000_0218b1ec();
}
