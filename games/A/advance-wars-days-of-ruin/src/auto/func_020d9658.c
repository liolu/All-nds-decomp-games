#include "m2c.h"

M2C_UNK func_01ffa6fc();                      /* extern */
s32 func_ov009_02224284();                          /* extern */

void func_020d9658(void *arg0) {
    if ((M2C_FIELD(arg0, u16 *, 0x48) & 1) && (func_ov009_02224284() != 0)) {
        return;
    }
    func_01ffa6fc(arg0);
}
