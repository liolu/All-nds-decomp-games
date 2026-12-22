/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK *func_020432d4();                   /* extern */
extern M2C_UNK data_020f542c;

M2C_UNK *func_020417b0(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r0 != 0) {
        return func_020432d4(temp_r0, M2C_FIELD(arg0, s32 *, 4));
    }
    return &data_020f542c;
}
