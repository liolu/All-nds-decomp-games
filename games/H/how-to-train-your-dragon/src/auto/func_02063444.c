/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02062564();                 /* extern */

void func_02063444(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x7C) = -1;
    M2C_FIELD(arg0, s8 *, 0x94)  = 1;
    func_02062564(arg0, 4);
}
