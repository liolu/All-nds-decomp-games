/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                      /* extern */
M2C_UNK func_02017fac();                      /* extern */
M2C_UNK func_020b3d2c();                      /* extern */

void *func_020b414c(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x20);
    if (temp_r4 != NULL) {
        func_02017fac(temp_r4);
        func_02004634(temp_r4);
    }
    func_020b3d2c(arg0 + 4);
    func_02004634(arg0);
    return arg0;
}
