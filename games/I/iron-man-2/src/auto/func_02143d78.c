/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                         /* extern */
M2C_UNK func_0203ffcc();                      /* extern */

void *func_02143d78(void *arg0) {
    func_02009958(M2C_FIELD(arg0, s32 *, 0x1C));
    func_0203ffcc(arg0 + 8);
    return arg0;
}
