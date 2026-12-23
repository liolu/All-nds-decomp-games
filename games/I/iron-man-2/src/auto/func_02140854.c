/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021406a0();                      /* extern */

void func_02140854(void *arg0) {
    void *temp_r2;

    temp_r2                         = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(temp_r2, s32 *, 0x4C) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x4C) + 1);
    func_021406a0(M2C_FIELD(arg0, void **, 4));
}
