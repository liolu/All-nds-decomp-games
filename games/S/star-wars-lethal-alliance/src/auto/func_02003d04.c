#include "m2c.h"

M2C_UNK func_01ff9b18();                         /* extern */

void *func_02003d04(void *arg0) {
    func_01ff9b18();
    func_01ff9b18(arg0 + 0xC);
    func_01ff9b18(arg0 + 0x18);
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    return arg0;
}
