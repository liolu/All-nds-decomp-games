#include "m2c.h"

M2C_UNK func_02061684(); /* extern */
M2C_UNK func_020616b4();       /* extern */
extern M2C_UNK data_020fb2e8;
extern M2C_UNK data_020fb300;
extern M2C_UNK data_020fb30c;
extern M2C_UNK data_020fb314;

s32 func_02064568(void **arg0, M2C_UNK arg1) {
    void *temp_r4;

    temp_r4 = *arg0;
    if ((s32) M2C_FIELD(temp_r4, s32 *, 0x5E8) > 0) {
        func_02061684(arg0, arg1, &data_020fb2e8);
        func_020616b4(arg0, arg1, M2C_FIELD(temp_r4, s32 *, 0x198));
        func_02061684(arg0, arg1, M2C_FIELD(temp_r4, M2C_UNK **, 0x5E0));
        func_02061684(arg0, arg1, &data_020fb300);
        func_020616b4(arg0, arg1, M2C_FIELD(temp_r4, s32 *, 0x1A4));
        func_02061684(arg0, arg1, &data_020fb30c);
        M2C_FIELD(temp_r4, s32 *, 0x5E8) = 0;
    }
    if ((s32) M2C_FIELD(temp_r4, s32 *, 0x5F8) > 0) {
        func_02061684(arg0, arg1, &data_020fb314);
        func_020616b4(arg0, arg1, M2C_FIELD(temp_r4, s32 *, 0x198));
        func_02061684(arg0, arg1, M2C_FIELD(temp_r4, M2C_UNK **, 0x5F0));
        func_02061684(arg0, arg1, &data_020fb30c);
        M2C_FIELD(temp_r4, s32 *, 0x5F8) = 0;
    }
    return 0;
}
