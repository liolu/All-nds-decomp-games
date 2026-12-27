/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02099b1c();                         /* extern */
M2C_UNK func_02099e0c();                         /* extern */
M2C_UNK func_0209a0c4();                         /* extern */
M2C_UNK func_020c4314();                         /* extern */
extern M2C_UNK data_02186fe0;
extern M2C_UNK data_021893d8;

void *func_02096a88(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021893d8;
    temp_r5                        = M2C_FIELD(arg0, s32 *, 0xD538);
    if (temp_r5 != 0) {
        func_02099b1c(temp_r5);
        func_020c4314(temp_r5);
    }
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 0xD534);
    if (temp_r5_2 != 0) {
        func_02099e0c(temp_r5_2);
        func_020c4314(temp_r5_2);
    }
    temp_r5_3 = M2C_FIELD(arg0, s32 *, 0xD530);
    if (temp_r5_3 != 0) {
        func_0209a0c4(temp_r5_3);
        func_020c4314(temp_r5_3);
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02186fe0;
    return arg0;
}
