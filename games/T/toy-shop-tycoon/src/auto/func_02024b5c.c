/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_02024b5c(void *arg0) {
    void **temp_r0;

    temp_r0 = M2C_FIELD(arg0, void ***, 0x48);
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, void *, M2C_UNK), 0x14)(temp_r0, arg0, 0);
}
