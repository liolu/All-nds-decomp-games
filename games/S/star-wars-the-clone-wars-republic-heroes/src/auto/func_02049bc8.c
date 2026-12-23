/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02039288();                         /* extern */
M2C_UNK func_02049c98();                            /* extern */

void func_02049bc8(void *arg0) {
    func_02049c98();
    func_02039288(M2C_FIELD(arg0, s32 *, 4));
}
