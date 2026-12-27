#include "m2c.h"

M2C_UNK func_02048e20();                         /* extern */

void func_0200d8c4(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x24) == 0) {
        return;
    }
    func_02048e20(M2C_FIELD(arg0, u16 *, 0x1A));
    M2C_FIELD(arg0, u8 *, 0x24) = 0U;
}
