/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020019e4();                      /* extern */
extern M2C_UNK data_020b80cc;

void *func_02072f74(s32 arg0, void **arg1) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(*arg1, void *(**) (void **, s32), 8)(arg1, 0x14);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020b80cc;
        M2C_FIELD(temp_r0, s32 *, 4)      = 0;
        func_020019e4(temp_r0 + 8);
    }
    return temp_r0;
}
