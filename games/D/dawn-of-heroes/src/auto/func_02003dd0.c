/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02003db0();                            /* extern */

void func_02003dd0(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 0xA) = arg1;
    func_02003db0();
}
