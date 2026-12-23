/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02076bc8();   /* extern */
extern M2C_UNK data_020b8560;

M2C_UNK **func_0207717c(s32 arg0, void **arg1) {
    M2C_UNK **temp_r0;

    temp_r0 = M2C_FIELD(*arg1, M2C_UNK * *(**) (void **, s32), 8)(arg1, 0x14);
    if (temp_r0 != NULL) {
        func_02076bc8(temp_r0, 0, 0, 3);
        *temp_r0 = &data_020b8560;
    }
    return temp_r0;
}
