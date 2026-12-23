/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0207e3f4();                     /* extern */
M2C_UNK func_0207e410();       /* extern */

void func_0207e518(void *arg0, s32 arg1, s32 arg2) {
    func_0207e410(arg0, arg1 >> M2C_FIELD(arg0, s32 *, 4), func_0207e3f4(arg0, arg2), 0);
}
