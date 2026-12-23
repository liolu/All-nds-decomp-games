/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                      /* extern */
M2C_UNK func_0201e704();                      /* extern */

void *func_020bd1e0(void *arg0) {
    void *temp_r5;
    void *temp_r5_2;

    temp_r5 = M2C_FIELD(arg0, void **, 8);
    if (temp_r5 != NULL) {
        func_0201e704(temp_r5);
        func_02004634(temp_r5);
    }
    temp_r5_2 = M2C_FIELD(arg0, void **, 4);
    if (temp_r5_2 != NULL) {
        func_0201e704(temp_r5_2);
        func_02004634(temp_r5_2);
    }
    func_02004634(arg0);
    return arg0;
}
