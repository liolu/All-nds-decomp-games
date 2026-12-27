/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_02087e38();      /* extern */

void func_ov000_02085f00(M2C_UNK arg0, void *arg1) {
    M2C_FIELD(arg1, s16 *, 4) = (s16) (M2C_FIELD(arg1, s16 *, 4) + 1);
    if ((s32) M2C_FIELD(arg1, s16 *, 4) < (s32) M2C_FIELD(arg1, u16 *, 6)) {
        return;
    }
    M2C_FIELD(arg1, s8 *, 9) = 0;
    func_ov000_02087e38(1, arg0);
}
