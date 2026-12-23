/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                      /* extern */
M2C_UNK func_02009960();                         /* extern */

void *func_020090d0(void *arg0) {
    func_02009960(M2C_FIELD(arg0, s32 *, 4));
    func_02009958(arg0);
    return arg0;
}
