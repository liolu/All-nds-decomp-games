/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02000e80();       /* extern */

void func_0205c234(void ***arg0, void *arg1, void **arg2) {
    void **temp_r4;
    void *temp_r0;
    void *temp_r1;

    temp_r1                         = *arg2;
    temp_r4                         = M2C_FIELD(temp_r1, void ***, 4);
    temp_r0                         = M2C_FIELD(temp_r1, void **, 0);
    M2C_FIELD(temp_r0, void ***, 4) = temp_r4;
    *temp_r4                        = temp_r0;
    func_02000e80(4, temp_r1, 0, 0);
    M2C_FIELD(arg1, s32 *, 0xC) = (s32) (M2C_FIELD(arg1, s32 *, 0xC) - 1);
    *arg0                       = temp_r4;
}
