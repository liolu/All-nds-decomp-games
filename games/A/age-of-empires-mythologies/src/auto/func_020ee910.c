/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ee990();                     /* extern */
M2C_UNK func_02121f20();               /* extern */

void func_020ee910(void *arg0, s32 arg1, s32 arg2) {
    func_02121f20(func_020ee990(arg0, arg2), arg1, M2C_FIELD(arg0, s32 *, 8));
}
