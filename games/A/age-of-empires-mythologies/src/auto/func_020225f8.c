/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                      /* extern */
M2C_UNK func_02010c78();                      /* extern */
M2C_UNK func_02021ad4();                      /* extern */

void *func_020225f8(void *arg0) {
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0x130);
    if (temp_r5 != NULL) {
        func_02010c78(temp_r5);
        func_02004634(temp_r5);
    }
    func_02021ad4(arg0 + 4);
    func_02004634(arg0);
    return arg0;
}
