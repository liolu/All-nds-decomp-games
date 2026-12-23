/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206233c();                            /* extern */
extern M2C_UNK data_020b06ec;

M2C_UNK **func_02009028(s32 arg0, void **arg1) {
    M2C_UNK **temp_r0;

    temp_r0 = M2C_FIELD(*arg1, M2C_UNK * *(**) (void **, s32), 8)(arg1, 0x18);
    if (temp_r0 != NULL) {
        func_0206233c();
        *temp_r0 = &data_020b06ec;
    }
    return temp_r0;
}
