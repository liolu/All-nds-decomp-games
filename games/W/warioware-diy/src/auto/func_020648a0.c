#include "m2c.h"

M2C_UNK func_02060b9c();  /* extern */
M2C_UNK func_02060bcc();        /* extern */
extern M2C_UNK data_020c50c4;
extern M2C_UNK data_020c51fc;
extern M2C_UNK data_020c5344;
extern M2C_UNK data_020c535c;

s32 func_020648a0(void **arg0, s32 arg1, s32 arg2) {
    void *temp_r4;

    temp_r4 = *arg0;
    func_02060b9c(arg0, temp_r4 + 0x210, &data_020c5344);
    func_02060bcc(arg0, temp_r4 + 0x210, M2C_FIELD(temp_r4, s32 *, 0x198));
    func_02060b9c(arg0, temp_r4 + 0x210, &data_020c50c4);
    func_02060bcc(arg0, temp_r4 + 0x210, arg1);
    func_02060b9c(arg0, temp_r4 + 0x210, &data_020c535c);
    func_02060bcc(arg0, temp_r4 + 0x210, arg2);
    func_02060b9c(arg0, temp_r4 + 0x210, &data_020c51fc);
    return 0;
}
