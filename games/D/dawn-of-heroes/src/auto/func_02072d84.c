/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02070c44();     /* extern */
M2C_UNK func_02070c60();           /* extern */
extern M2C_UNK data_020a529c;
extern M2C_UNK data_020a52b4;
extern M2C_UNK data_020a52c0;
extern M2C_UNK data_020a52c8;

s32 func_02072d84(void **arg0, s32 arg1) {
    void *temp_r4;

    temp_r4 = *arg0;
    if ((s32) M2C_FIELD(temp_r4, s32 *, 0x5E8) > 0) {
        func_02070c44(arg0, arg1, &data_020a529c);
        func_02070c60(arg0, arg1, M2C_FIELD(temp_r4, s32 *, 0x198));
        func_02070c44(arg0, arg1, M2C_FIELD(temp_r4, M2C_UNK **, 0x5E0));
        func_02070c44(arg0, arg1, &data_020a52b4);
        func_02070c60(arg0, arg1, M2C_FIELD(temp_r4, s32 *, 0x1A4));
        func_02070c44(arg0, arg1, &data_020a52c0);
        M2C_FIELD(temp_r4, s32 *, 0x5E8) = 0;
    }
    if ((s32) M2C_FIELD(temp_r4, s32 *, 0x5F8) > 0) {
        func_02070c44(arg0, arg1, &data_020a52c8);
        func_02070c60(arg0, arg1, M2C_FIELD(temp_r4, s32 *, 0x198));
        func_02070c44(arg0, arg1, M2C_FIELD(temp_r4, M2C_UNK **, 0x5F0));
        func_02070c44(arg0, arg1, &data_020a52c0);
        M2C_FIELD(temp_r4, s32 *, 0x5F8) = 0;
    }
    return 0;
}
