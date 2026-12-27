/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02099e0c();                         /* extern */
M2C_UNK func_0209a0c4();                         /* extern */
M2C_UNK func_020c4314();                         /* extern */
extern M2C_UNK data_02186fe0;
extern M2C_UNK data_021893fc;

void *func_020986e0(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021893fc;
    temp_r4                        = M2C_FIELD(arg0, s32 *, 0x93C8);
    if (temp_r4 != 0) {
        func_02099e0c(temp_r4);
        func_020c4314(temp_r4);
    }
    temp_r4_2 = M2C_FIELD(arg0, s32 *, 0x93C4);
    if (temp_r4_2 != 0) {
        func_0209a0c4(temp_r4_2);
        func_020c4314(temp_r4_2);
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02186fe0;
    return arg0;
}
