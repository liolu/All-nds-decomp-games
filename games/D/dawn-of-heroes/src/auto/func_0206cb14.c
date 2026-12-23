/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02052a20();               /* extern */
s32 func_0206cb94();                     /* extern */

void func_0206cb14(void *arg0, s32 arg1, s32 arg2) {
    func_02052a20(func_0206cb94(arg0, arg2), arg1, M2C_FIELD(arg0, s32 *, 8));
}
