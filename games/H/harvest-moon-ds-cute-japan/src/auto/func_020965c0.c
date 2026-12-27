/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0209d0d4();                         /* extern */
M2C_UNK func_0209d38c();                         /* extern */
M2C_UNK func_020c8c98();                         /* extern */
extern M2C_UNK data_0218e7ec;
extern M2C_UNK data_02190c88;

void *func_020965c0(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02190c88;
    temp_r4                        = M2C_FIELD(arg0, s32 *, 0x9500);
    if (temp_r4 != 0) {
        func_0209d0d4(temp_r4);
        func_020c8c98(temp_r4);
    }
    temp_r4_2 = M2C_FIELD(arg0, s32 *, 0x94FC);
    if (temp_r4_2 != 0) {
        func_0209d38c(temp_r4_2);
        func_020c8c98(temp_r4_2);
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218e7ec;
    return arg0;
}
