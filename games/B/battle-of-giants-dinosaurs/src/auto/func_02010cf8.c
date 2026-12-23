/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02010d50();               /* extern */
M2C_UNK func_0203b81c();                      /* extern */
M2C_UNK func_02064264();                      /* extern */
extern M2C_UNK data_020b1498;

void *func_02010cf8(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b1498;
    temp_r0                        = M2C_FIELD(arg0, s32 *, 0x34);
    if (temp_r0 != 0) {
        func_02010d50(temp_r0, 0, 0);
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
    }
    func_02064264(arg0);
    func_0203b81c(arg0);
    return arg0;
}
