#include "m2c.h"

M2C_UNK func_02060b9c(); /* extern */
M2C_UNK func_02060bcc();       /* extern */
extern M2C_UNK data_020c51d8;
extern M2C_UNK data_020c51f0;
extern M2C_UNK data_020c51fc;
extern M2C_UNK data_020c5204;

s32 func_02063a80(void **arg0, M2C_UNK arg1) {
    void *temp_r4;

    temp_r4 = *arg0;
    if ((s32) M2C_FIELD(temp_r4, s32 *, 0x5E8) > 0) {
        func_02060b9c(arg0, arg1, &data_020c51d8);
        func_02060bcc(arg0, arg1, M2C_FIELD(temp_r4, s32 *, 0x198));
        func_02060b9c(arg0, arg1, M2C_FIELD(temp_r4, M2C_UNK **, 0x5E0));
        func_02060b9c(arg0, arg1, &data_020c51f0);
        func_02060bcc(arg0, arg1, M2C_FIELD(temp_r4, s32 *, 0x1A4));
        func_02060b9c(arg0, arg1, &data_020c51fc);
        M2C_FIELD(temp_r4, s32 *, 0x5E8) = 0;
    }
    if ((s32) M2C_FIELD(temp_r4, s32 *, 0x5F8) > 0) {
        func_02060b9c(arg0, arg1, &data_020c5204);
        func_02060bcc(arg0, arg1, M2C_FIELD(temp_r4, s32 *, 0x198));
        func_02060b9c(arg0, arg1, M2C_FIELD(temp_r4, M2C_UNK **, 0x5F0));
        func_02060b9c(arg0, arg1, &data_020c51fc);
        M2C_FIELD(temp_r4, s32 *, 0x5F8) = 0;
    }
    return 0;
}
