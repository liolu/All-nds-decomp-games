#include "m2c.h"

void func_0203c850(s32 arg0, s32 arg1) {
    void **temp_r0;

    temp_r0 = M2C_FIELD((arg0 + (arg1 * 4)), void ***, 4);
    if (temp_r0 == 0) {
        return;
    }
    if (temp_r0 != 0) {
        M2C_FIELD(*temp_r0, M2C_UNK (**)(), 4)(temp_r0);
    }
    ((struct { u8 p[4]; s32 v[1]; } *) (arg0))->v[arg1] = 0;
}
