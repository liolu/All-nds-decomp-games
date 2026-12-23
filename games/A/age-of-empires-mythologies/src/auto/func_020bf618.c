/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                      /* extern */
M2C_UNK func_02007e10();                         /* extern */
M2C_UNK func_020be78c();                      /* extern */
M2C_UNK func_020c04b0();                      /* extern */

void *func_020bf618(void *arg0) {
    void *temp_r4;

    func_02007e10(arg0 + 0x10);
    temp_r4 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r4 != NULL) {
        func_020c04b0(temp_r4);
        func_02004634(temp_r4);
    }
    func_020be78c(arg0);
    func_02004634(arg0);
    return arg0;
}
