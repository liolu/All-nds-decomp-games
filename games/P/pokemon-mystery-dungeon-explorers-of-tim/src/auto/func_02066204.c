#include "m2c.h"

M2C_UNK func_02066084();         /* extern */

void func_02066204(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x1C) == 0) {
        return;
    }
    func_02066084(arg0, 0, M2C_FIELD(arg0, u8 *, 0xE));
    M2C_FIELD(arg0, u8 *, 0x1C) = 7U;
}
