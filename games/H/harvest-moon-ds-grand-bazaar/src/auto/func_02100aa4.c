#include "m2c.h"

void *func_02102ef4();                              /* extern */
M2C_UNK func_02116e58();                         /* extern */

void func_02100aa4(void) {
    M2C_FIELD(func_02102ef4(), s8 *, 0x1A8) = 2;
    func_02116e58(*M2C_FIELD(func_02102ef4(), s32 **, 4));
    M2C_FIELD(func_02102ef4(), s8 *, 0x1A8) = 0;
}
