#include "m2c.h"

M2C_UNK func_ov003_0216e8e4();                /* extern */

void func_ov003_0216c1ec(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x28) == 0) {
        return;
    }
    func_ov003_0216e8e4(arg0 + 0x14);
}
