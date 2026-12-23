/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02003bb4();                         /* extern */
M2C_UNK func_02004634();                      /* extern */
M2C_UNK func_02017fac();                      /* extern */

void *func_0205a510(void *arg0) {
    void *temp_r4;

    func_02003bb4(arg0 + 0xBC);
    func_02003bb4(arg0 + 0xAC);
    func_02003bb4(arg0 + 0x9C);
    func_02003bb4(arg0 + 0x8C);
    temp_r4 = M2C_FIELD(arg0, void **, 0x24);
    if (temp_r4 != NULL) {
        func_02017fac(temp_r4);
        func_02004634(temp_r4);
    }
    func_02004634(arg0);
    return arg0;
}
