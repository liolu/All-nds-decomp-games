#include "m2c.h"

M2C_UNK func_0201b758();                      /* extern */

void func_0201cddc(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x18) = (s16) (M2C_FIELD(arg0, s16 *, 0x18) - 1);
    if (M2C_FIELD(arg0, s16 *, 0x18) != 0) {
        return;
    }
    func_0201b758(arg0 + 0x14);
}
