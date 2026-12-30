#include "m2c.h"

M2C_UNK func_0208d6ac();                      /* extern */

void func_0208f048(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x8AC) == 0) {
        return;
    }
    func_0208d6ac(arg0 + 0x64);
}
