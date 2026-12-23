/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203bf80();                      /* extern */
extern M2C_UNK data_0210e060;
extern M2C_UNK data_0210e08c;

void *func_0203bac8(void *arg0) {
    void *temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0210e08c;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0210e060;
    temp_r0                        = arg0 + 8;
    if (temp_r0 != NULL) {
        func_0203bf80(temp_r0);
    }
    return arg0;
}
