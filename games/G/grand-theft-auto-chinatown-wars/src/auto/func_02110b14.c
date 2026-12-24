/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02110b94();                     /* extern */
M2C_UNK func_021438a8();               /* extern */

void func_02110b14(void *arg0, s32 arg1, s32 arg2) {
    func_021438a8(func_02110b94(arg0, arg2), arg1, M2C_FIELD(arg0, s32 *, 8));
}
