/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02098948();                         /* extern */
M2C_UNK func_02098c1c();                         /* extern */
M2C_UNK func_02098ed4();                         /* extern */
M2C_UNK func_020c3014();                         /* extern */
extern M2C_UNK data_021853e0;
extern M2C_UNK data_021877d8;

void *func_02095904(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021877d8;
    temp_r5                        = M2C_FIELD(arg0, s32 *, 0xD538);
    if (temp_r5 != 0) {
        func_02098948(temp_r5);
        func_020c3014(temp_r5);
    }
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 0xD534);
    if (temp_r5_2 != 0) {
        func_02098c1c(temp_r5_2);
        func_020c3014(temp_r5_2);
    }
    temp_r5_3 = M2C_FIELD(arg0, s32 *, 0xD530);
    if (temp_r5_3 != 0) {
        func_02098ed4(temp_r5_3);
        func_020c3014(temp_r5_3);
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021853e0;
    return arg0;
}
