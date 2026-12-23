/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                      /* extern */
M2C_UNK func_02068d6c();                      /* extern */
M2C_UNK func_0206ac60();                      /* extern */

void *func_0206a870(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x20);
    if (temp_r4 != NULL) {
        func_0206ac60(temp_r4);
        func_02008784(temp_r4);
    }
    func_02068d6c(arg0);
    func_02008784(arg0);
    return arg0;
}
