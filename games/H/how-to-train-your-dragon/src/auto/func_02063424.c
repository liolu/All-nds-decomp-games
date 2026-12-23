/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02062564();                 /* extern */
M2C_UNK func_020652d0();                            /* extern */

void func_02063424(void *arg0) {
    func_020652d0();
    func_02062564(arg0, 0);
    M2C_FIELD(arg0, s8 *, 0x6C) = 1;
    M2C_FIELD(arg0, s8 *, 0x6D) = 1;
}
