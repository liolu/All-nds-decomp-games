/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02098c1c();                         /* extern */
M2C_UNK func_02098ed4();                         /* extern */
M2C_UNK func_020c3014();                         /* extern */
extern M2C_UNK data_021853e0;
extern M2C_UNK data_02187790;

void *func_02092108(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02187790;
    temp_r4                        = M2C_FIELD(arg0, s32 *, 0x9500);
    if (temp_r4 != 0) {
        func_02098c1c(temp_r4);
        func_020c3014(temp_r4);
    }
    temp_r4_2 = M2C_FIELD(arg0, s32 *, 0x94FC);
    if (temp_r4_2 != 0) {
        func_02098ed4(temp_r4_2);
        func_020c3014(temp_r4_2);
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021853e0;
    return arg0;
}
