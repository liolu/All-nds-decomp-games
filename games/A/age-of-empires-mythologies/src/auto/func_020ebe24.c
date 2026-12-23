/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020ed800();                              /* extern */
M2C_UNK func_020fb26c();                         /* extern */

void func_020ebe24(void) {
    M2C_FIELD(func_020ed800(), s8 *, 0x1A8) = 2;
    func_020fb26c(*M2C_FIELD(func_020ed800(), s32 **, 4));
    M2C_FIELD(func_020ed800(), s8 *, 0x1A8) = 0;
}
