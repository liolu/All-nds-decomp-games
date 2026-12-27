#include "m2c.h"

M2C_UNK func_020ff9ec();                     /* extern */
void *func_02102ef4();                              /* extern */

void func_020fcba8(M2C_UNK arg0) {
    if (M2C_FIELD(func_02102ef4(), u8 *, 0x1A8) == 2) {
        return;
    }
    func_020ff9ec(arg0);
}
