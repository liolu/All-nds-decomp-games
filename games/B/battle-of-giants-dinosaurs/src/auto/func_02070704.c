/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203b81c();                      /* extern */
M2C_UNK func_0206f574();                      /* extern */
M2C_UNK func_02070758();               /* extern */
extern M2C_UNK data_020b7d98;

void *func_02070704(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b7d98;
    temp_r0                        = M2C_FIELD(arg0, s32 *, 0x24);
    if (temp_r0 != 0) {
        func_02070758(temp_r0, 0, 0);
    }
    func_0206f574(arg0 + 8);
    func_0203b81c(arg0);
    return arg0;
}
