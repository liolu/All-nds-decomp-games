/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200871c();                      /* extern */
M2C_UNK func_020581dc();                      /* extern */
M2C_UNK func_020a66b8();                      /* extern */
extern M2C_UNK data_02120890;

void *func_020a7778(void *arg0) {
    void *temp_r4;
    void *temp_r4_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02120890;
    temp_r4                        = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(arg0, void **, 8)    = NULL;
    if (temp_r4 != NULL) {
        func_020a66b8(temp_r4);
        func_0200871c(temp_r4);
    }
    temp_r4_2 = M2C_FIELD(arg0, void **, 8);
    if (temp_r4_2 != NULL) {
        func_020a66b8(temp_r4_2);
        func_0200871c(temp_r4_2);
    }
    func_020581dc(arg0 + 4);
    func_0200871c(arg0);
    return arg0;
}
