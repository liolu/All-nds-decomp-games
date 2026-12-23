/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                      /* extern */
M2C_UNK func_02017fac();                      /* extern */
M2C_UNK func_02021ad4();                      /* extern */
M2C_UNK func_0208c1a0();                      /* extern */

void *func_0208bbf0(void *arg0) {
    void *temp_r5;
    void *temp_r5_2;

    temp_r5 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r5 != NULL) {
        func_0208c1a0(temp_r5);
        func_02004634(temp_r5);
    }
    temp_r5_2 = M2C_FIELD(arg0, void **, 8);
    if (temp_r5_2 != NULL) {
        func_02017fac(temp_r5_2);
        func_02004634(temp_r5_2);
    }
    func_02021ad4(arg0 + 4);
    func_02004634(arg0);
    return arg0;
}
