#include "m2c.h"

M2C_UNK func_020983d8(s32);                         /* extern */
M2C_UNK func_02098648(s32);                         /* extern */
M2C_UNK func_020bf288(s32);                         /* extern */
extern M2C_UNK data_0218892c;

void *func_02085714(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218892c;
    temp_r4                        = M2C_FIELD(arg0, s32 *, 0x93C8);
    if (temp_r4 != 0) {
        func_02098648(temp_r4);
        func_020bf288(temp_r4);
    }
    temp_r4_2 = M2C_FIELD(arg0, s32 *, 0x93C4);
    if (temp_r4_2 != 0) {
        func_020983d8(temp_r4_2);
        func_020bf288(temp_r4_2);
    }
    return arg0;
}
