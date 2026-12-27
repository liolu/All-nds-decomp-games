#include "m2c.h"

M2C_UNK func_020983d8(s32);                         /* extern */
M2C_UNK func_02098648(s32);                         /* extern */
M2C_UNK func_020bf288(s32);                         /* extern */
extern M2C_UNK data_021888f4;

void *func_0208b19c(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021888f4;
    temp_r4                        = M2C_FIELD(arg0, s32 *, 0x9500);
    if (temp_r4 != 0) {
        func_02098648(temp_r4);
        func_020bf288(temp_r4);
    }
    temp_r4_2 = M2C_FIELD(arg0, s32 *, 0x94FC);
    if (temp_r4_2 != 0) {
        func_020983d8(temp_r4_2);
        func_020bf288(temp_r4_2);
    }
    return arg0;
}
