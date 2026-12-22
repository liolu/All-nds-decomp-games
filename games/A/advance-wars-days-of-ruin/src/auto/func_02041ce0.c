#include "m2c.h"

M2C_UNK func_02041be0();                     /* extern */
M2C_UNK func_02041e44();                            /* extern */
void *func_02044268();                              /* extern */

void func_02041ce0(void) {
    if (M2C_FIELD(func_02044268(), u8 *, 0x15) == 2) {
        return;
    }
    if (M2C_FIELD(func_02044268(), u8 *, 0x15) == 3) {
        return;
    }
    func_02041e44();
    func_02041be0(1);
}
