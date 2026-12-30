#include "m2c.h"

M2C_UNK func_020307fc();             /* extern */

void func_02038d98(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x3F8) == 0) {
        return;
    }
    func_020307fc(arg0, 0);
    M2C_FIELD(arg0, u8 *, 0x3F8) = 0U;
}
