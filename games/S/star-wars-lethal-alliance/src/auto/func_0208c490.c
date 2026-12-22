#include "m2c.h"

void *func_0208c490(void *arg0) {
    void **temp_r0;

    temp_r0 = M2C_FIELD(arg0, void ***, 0);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, void *), 0x48)(temp_r0, arg0);
        M2C_FIELD(arg0, void ***, 0) = NULL;
        M2C_FIELD(arg0, s32 *, 4)    = 0;
    }
    return arg0;
}
