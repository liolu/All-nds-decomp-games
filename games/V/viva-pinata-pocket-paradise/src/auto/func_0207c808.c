/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207c670();                         /* extern */
M2C_UNK func_02083040();                         /* extern */
extern M2C_UNK data_020b939c;

void *func_0207c808(void *arg0) {
    s32 temp_r5;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b939c;
    temp_r5                        = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r5 != 0) {
        func_0207c670(temp_r5);
        func_02083040(temp_r5);
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
    return arg0;
}
