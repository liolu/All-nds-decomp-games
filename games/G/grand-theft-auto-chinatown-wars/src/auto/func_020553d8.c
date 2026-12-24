/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                      /* extern */
M2C_UNK func_0205515c();                      /* extern */
extern M2C_UNK data_0215e254;

void *func_020553d8(void *arg0) {
    void **temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215e254;
    temp_r0                        = M2C_FIELD(arg0, void ***, 8);
    if ((temp_r0 != NULL) && (temp_r0 != NULL)) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    func_0205515c(arg0);
    func_02001870(arg0);
    return arg0;
}
