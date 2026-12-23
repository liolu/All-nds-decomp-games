/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0208f578(void *arg0, void *arg1) {
    s32 temp_r2;

    temp_r2                   = M2C_FIELD(arg1, s32 *, 0) - 1;
    M2C_FIELD(arg1, s32 *, 0) = temp_r2;
    if (temp_r2 == 0) {
        M2C_FIELD(arg1, void **, 4)    = (void *) M2C_FIELD(arg0, void **, 0x38);
        M2C_FIELD(arg0, void **, 0x38) = arg1;
    }
}
