/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0206b1d4();                              /* extern */
M2C_UNK func_02078a98();                         /* extern */

void func_02069824(void) {
    M2C_FIELD(func_0206b1d4(), s8 *, 0x1A8) = 2;
    func_02078a98(*M2C_FIELD(func_0206b1d4(), s32 **, 4));
    M2C_FIELD(func_0206b1d4(), s8 *, 0x1A8) = 0;
}
