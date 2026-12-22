#include "m2c.h"

void *func_02044268();                              /* extern */
M2C_UNK func_0205afec();                         /* extern */

void func_02041e44(void) {
    M2C_FIELD(func_02044268(), s8 *, 0x1A8) = 2;
    func_0205afec(*M2C_FIELD(func_02044268(), s32 **, 4));
    M2C_FIELD(func_02044268(), s8 *, 0x1A8) = 0;
}
