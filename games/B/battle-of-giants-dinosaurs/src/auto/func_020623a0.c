/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203b81c();                      /* extern */
M2C_UNK func_020623ec();               /* extern */
extern M2C_UNK data_020b70dc;

void *func_020623a0(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b70dc;
    temp_r0                        = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r0 != 0) {
        func_020623ec(temp_r0, 0, 0);
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    func_0203b81c(arg0);
    return arg0;
}
