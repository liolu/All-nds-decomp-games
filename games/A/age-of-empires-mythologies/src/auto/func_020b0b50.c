/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                      /* extern */
M2C_UNK func_02017fac();                      /* extern */
M2C_UNK func_020b0684();                      /* extern */

void *func_020b0b50(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x24);
    if (temp_r4 != NULL) {
        func_02017fac(temp_r4);
        func_02004634(temp_r4);
    }
    func_020b0684(arg0);
    func_02004634(arg0);
    return arg0;
}
