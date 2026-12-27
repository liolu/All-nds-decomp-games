#include "m2c.h"

M2C_UNK func_02030724();                         /* extern */
M2C_UNK func_02068ec4();                            /* extern */

void func_02068ea0(void *arg0) {
    func_02068ec4();
    if (M2C_FIELD(arg0, u8 *, 4) == 0) {
        return;
    }
    func_02030724(M2C_FIELD(arg0, s32 *, 0));
}
