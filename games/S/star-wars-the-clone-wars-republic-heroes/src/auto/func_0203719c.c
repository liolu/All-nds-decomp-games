/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02038040();                      /* extern */
M2C_UNK func_0206ab7c();                      /* extern */
extern M2C_UNK data_020a5ad4;

void *func_0203719c(void *arg0) {
    void *temp_r5;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a5ad4;
    temp_r5                        = M2C_FIELD(arg0, void **, 0x60);
    if (temp_r5 != NULL) {
        func_02038040(temp_r5);
        func_0206ab7c(temp_r5);
    }
    func_0206ab7c(arg0);
    return arg0;
}
