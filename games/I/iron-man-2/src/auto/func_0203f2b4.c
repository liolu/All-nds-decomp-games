/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                         /* extern */
M2C_UNK func_0203e304();                      /* extern */

void *func_0203f2b4(void *arg0) {
    func_02009958(M2C_FIELD(arg0, s32 *, 4));
    func_0203e304(arg0);
    return arg0;
}
