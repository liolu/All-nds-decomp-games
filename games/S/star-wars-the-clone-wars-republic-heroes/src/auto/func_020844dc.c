/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206ab7c();                      /* extern */
M2C_UNK func_02080e08();                      /* extern */
extern M2C_UNK data_020ac62c;

void *func_020844dc(void *arg0) {
    void *temp_r5;
    void *temp_r5_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ac62c;
    temp_r5                        = M2C_FIELD(arg0, void **, 0x38);
    if (temp_r5 != NULL) {
        func_02080e08(temp_r5);
        func_0206ab7c(temp_r5);
    }
    temp_r5_2 = M2C_FIELD(arg0, void **, 0x3C);
    if (temp_r5_2 != NULL) {
        func_02080e08(temp_r5_2);
        func_0206ab7c(temp_r5_2);
    }
    func_0206ab7c(arg0);
    return arg0;
}
