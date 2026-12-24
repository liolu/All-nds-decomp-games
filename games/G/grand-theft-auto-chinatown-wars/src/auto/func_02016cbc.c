/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8090();                 /* extern */

void *func_02016cbc(void *arg0, void *arg1) {
    func_01ff8090(arg0, M2C_FIELD(arg1, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 4);
    return arg0;
}
