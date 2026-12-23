/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                      /* extern */
M2C_UNK func_02023c28();                      /* extern */
M2C_UNK func_020375b4();                      /* extern */

void *func_0202694c(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x60);
    if (temp_r4 != NULL) {
        func_020375b4(temp_r4);
        func_02008784(temp_r4);
    }
    func_02023c28(arg0);
    func_02008784(arg0);
    return arg0;
}
