/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020392e8();                     /* extern */
void **func_02053ad4();                             /* extern */

void func_020958d0(s32 arg0, s8 arg1) {
    M2C_FIELD(*func_02053ad4(), s8 *, 1) = arg1;
    func_020392e8(arg0 + 0xC8, arg1);
}
