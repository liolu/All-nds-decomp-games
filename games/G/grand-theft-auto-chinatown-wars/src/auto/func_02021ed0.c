/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02021ed0(void *arg0) {
    void **temp_r0;

    temp_r0 = M2C_FIELD(arg0, void ***, 0x5C);
    if (temp_r0 != NULL) {
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK (**)(), 8)(temp_r0);
        }
        M2C_FIELD(arg0, void ***, 0x5C) = NULL;
    }
}
