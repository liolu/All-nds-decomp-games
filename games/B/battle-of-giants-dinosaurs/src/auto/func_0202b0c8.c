/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200ac1c();                    /* extern */
extern void *data_020c2008;

void func_0202b0c8(void *arg0, s32 arg1, s32 arg2) {
    void **temp_r0;

    func_0200ac1c(arg0 + 8, arg2);
    if ((arg1 == 0) || (arg1 == 1) ||
        (temp_r0 = M2C_FIELD(arg0, void ***, 4), (M2C_FIELD(*temp_r0, s32(**)(void **, void *), 8)(temp_r0, arg0 + 8) == 0))) {
        M2C_FIELD(data_020c2008, void **, 4) = (void *) data_020c2008;
    }
}
