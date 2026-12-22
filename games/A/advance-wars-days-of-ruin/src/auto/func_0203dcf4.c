#include "m2c.h"

void *func_02044268();                              /* extern */
M2C_UNK func_0205ea70();                         /* extern */

void func_0203dcf4(void) {
    if (M2C_FIELD(func_02044268(), u8 *, 0x15) == 2) {
        return;
    }
    M2C_FIELD(func_02044268(), s8 *, 0x14) = 0;
    M2C_FIELD(func_02044268(), s8 *, 0x16) = 0;
    func_0205ea70(M2C_FIELD(func_02044268(), s32 *, 0x10));
}
