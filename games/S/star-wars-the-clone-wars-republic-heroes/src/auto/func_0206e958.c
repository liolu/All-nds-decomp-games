/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206ab7c();                      /* extern */
M2C_UNK func_0206dabc();                      /* extern */
extern M2C_UNK data_020ab3f4;

void *func_0206e958(void *arg0) {
    void *temp_r5;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ab3f4;
    temp_r5                        = M2C_FIELD(arg0, void **, 8);
    if (temp_r5 != NULL) {
        func_0206dabc(temp_r5);
        func_0206ab7c(temp_r5);
    }
    func_0206ab7c(arg0);
    return arg0;
}
