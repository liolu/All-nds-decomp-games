/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                      /* extern */
M2C_UNK func_020c04b0();                      /* extern */
M2C_UNK func_020c88d4();                         /* extern */
M2C_UNK func_020ccb04();                      /* extern */

void *func_020c85c4(void *arg0) {
    void *temp_r5;
    void *temp_r5_2;

    func_020c88d4(arg0 + 0x20);
    temp_r5 = M2C_FIELD(arg0, void **, 0x1C);
    if (temp_r5 != NULL) {
        func_020c04b0(temp_r5);
        func_02004634(temp_r5);
    }
    temp_r5_2 = M2C_FIELD(arg0, void **, 0x18);
    if (temp_r5_2 != NULL) {
        func_020c04b0(temp_r5_2);
        func_02004634(temp_r5_2);
    }
    func_020ccb04(arg0);
    func_02004634(arg0);
    return arg0;
}
