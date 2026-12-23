/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                      /* extern */
M2C_UNK func_0204870c();                      /* extern */
M2C_UNK func_02092dec();                      /* extern */

void *func_020933e0(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 8);
    if (temp_r4 != NULL) {
        func_02092dec(temp_r4);
        func_02008784(temp_r4);
    }
    func_0204870c(arg0 + 4);
    func_02008784(arg0);
    return arg0;
}
