#include "m2c.h"

M2C_UNK func_020983d8(s32);                         /* extern */
M2C_UNK func_02098648(s32);                         /* extern */
M2C_UNK func_020988d4(s32);                         /* extern */
M2C_UNK func_020bf288(s32);                         /* extern */
extern M2C_UNK data_02188910;

void *func_020875fc(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02188910;
    temp_r5                        = M2C_FIELD(arg0, s32 *, 0xD4BC);
    if (temp_r5 != 0) {
        func_020988d4(temp_r5);
        func_020bf288(temp_r5);
    }
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 0xD4B8);
    if (temp_r5_2 != 0) {
        func_02098648(temp_r5_2);
        func_020bf288(temp_r5_2);
    }
    temp_r5_3 = M2C_FIELD(arg0, s32 *, 0xD4B4);
    if (temp_r5_3 != 0) {
        func_020983d8(temp_r5_3);
        func_020bf288(temp_r5_3);
    }
    return arg0;
}
