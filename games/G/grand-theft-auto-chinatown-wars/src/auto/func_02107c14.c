/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_021095c4();                              /* extern */
M2C_UNK func_0211dec8();                         /* extern */

void func_02107c14(void) {
    M2C_FIELD(func_021095c4(), s8 *, 0x1A8) = 2;
    func_0211dec8(*M2C_FIELD(func_021095c4(), s32 **, 4));
    M2C_FIELD(func_021095c4(), s8 *, 0x1A8) = 0;
}
