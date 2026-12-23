/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff9cc8();                      /* extern */
M2C_UNK func_02009958();                      /* extern */
M2C_UNK func_020d5b9c();                      /* extern */

void *func_020411c0(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x78);
    if (temp_r4 != NULL) {
        func_01ff9cc8(temp_r4);
        func_02009958(temp_r4);
    }
    func_020d5b9c(arg0);
    func_02009958(arg0);
    return arg0;
}
