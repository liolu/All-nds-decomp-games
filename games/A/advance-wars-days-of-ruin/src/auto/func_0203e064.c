#include "m2c.h"

M2C_UNK func_02040e1c();                     /* extern */
void *func_02044268();                              /* extern */

void func_0203e064(M2C_UNK arg0) {
    if (M2C_FIELD(func_02044268(), u8 *, 0x1A8) == 2) {
        return;
    }
    func_02040e1c(arg0);
}
