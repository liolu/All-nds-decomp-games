#include "m2c.h"

M2C_UNK func_02060b9c();  /* extern */
M2C_UNK func_02060bcc();        /* extern */
extern M2C_UNK data_020c49fc;
extern M2C_UNK data_020c4a08;
extern M2C_UNK data_020c4a14;
extern M2C_UNK data_020c4a24;
extern M2C_UNK data_020c4a2c;

s32 func_0205ea88(void **arg0, void *arg1) {
    void *temp_r4;

    temp_r4 = *arg0;
    func_02060b9c(arg0, temp_r4 + 0x210, &data_020c49fc);
    func_02060b9c(arg0, temp_r4 + 0x210, &data_020c4a08);
    func_02060bcc(arg0, temp_r4 + 0x210, M2C_FIELD(temp_r4, s32 *, 0x198));
    func_02060b9c(arg0, temp_r4 + 0x210, &data_020c4a14);
    func_02060bcc(arg0, temp_r4 + 0x210, M2C_FIELD(arg1, s32 *, 0));
    func_02060b9c(arg0, temp_r4 + 0x210, &data_020c4a24);
    func_02060b9c(arg0, temp_r4 + 0x210, M2C_FIELD(arg1, M2C_UNK **, 0x14));
    func_02060b9c(arg0, temp_r4 + 0x210, &data_020c4a2c);
    return 0;
}
