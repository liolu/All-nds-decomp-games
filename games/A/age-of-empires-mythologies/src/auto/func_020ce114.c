/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                      /* extern */
M2C_UNK func_0200463c();                         /* extern */
M2C_UNK func_02017fac();                      /* extern */

void *func_020ce114(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 8);
    if (temp_r4 != NULL) {
        func_02017fac(temp_r4);
        func_02004634(temp_r4);
    }
    func_0200463c(M2C_FIELD(arg0, s32 *, 4));
    func_02004634(arg0);
    return arg0;
}
