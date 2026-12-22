#include "m2c.h"

M2C_UNK func_0207ab28();                            /* extern */

void func_02097a2c(void *arg0, M2C_UNK arg1) {
    void **temp_r0;

    if (M2C_FIELD(arg0, u16 *, 0) != 4) {
        func_0207ab28();
    }
    temp_r0 = M2C_FIELD(arg0, void ***, 0xA0);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x10)(temp_r0, arg1);
}
