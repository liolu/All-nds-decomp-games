#include "m2c.h"

M2C_UNK func_01ffa6fc();                      /* extern */

void func_0208f3d4(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x38);
    if (temp_r0 > 0) {
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) (temp_r0 - 1);
        return;
    }
    M2C_FIELD(arg0, M2C_UNK(**)(), 0x34)();
    func_01ffa6fc(arg0);
}
