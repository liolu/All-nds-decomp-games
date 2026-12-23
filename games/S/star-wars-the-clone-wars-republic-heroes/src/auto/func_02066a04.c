/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02066878();                      /* extern */
M2C_UNK func_0206ab7c();                      /* extern */

void func_02066a04(void *arg0) {
    void *temp_r1;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 8);
    temp_r1 = M2C_FIELD(temp_r4, void **, 8);
    if (temp_r1 != NULL) {
        M2C_FIELD(arg0, void **, 8)      = temp_r1;
        M2C_FIELD(temp_r1, void **, 0xC) = arg0;
    } else {
        M2C_FIELD(arg0, void **, 8) = NULL;
    }
    if (temp_r4 != NULL) {
        func_02066878(temp_r4);
        func_0206ab7c(temp_r4);
    }
}
