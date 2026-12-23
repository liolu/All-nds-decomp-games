/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206ab7c();                      /* extern */

void func_02080cc8(s32 arg0, void *arg1) {
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg1, void **, 4);
    if (temp_r5 != NULL) {
        func_0206ab7c(M2C_FIELD(temp_r5, void **, 0));
        func_0206ab7c(M2C_FIELD(temp_r5, void **, 4));
        func_0206ab7c(M2C_FIELD(temp_r5, void **, 8));
        func_0206ab7c(temp_r5);
    }
    M2C_FIELD(arg1, void **, 4) = NULL;
}
