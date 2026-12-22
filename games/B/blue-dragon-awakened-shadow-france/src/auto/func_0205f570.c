#include "m2c.h"

M2C_UNK func_02061684();  /* extern */
M2C_UNK func_020616b4();        /* extern */
extern M2C_UNK data_020fab0c;
extern M2C_UNK data_020fab18;
extern M2C_UNK data_020fab24;
extern M2C_UNK data_020fab34;
extern M2C_UNK data_020fab3c;

s32 func_0205f570(void **arg0, void *arg1) {
    void *temp_r4;

    temp_r4 = *arg0;
    func_02061684(arg0, temp_r4 + 0x210, &data_020fab0c);
    func_02061684(arg0, temp_r4 + 0x210, &data_020fab18);
    func_020616b4(arg0, temp_r4 + 0x210, M2C_FIELD(temp_r4, s32 *, 0x198));
    func_02061684(arg0, temp_r4 + 0x210, &data_020fab24);
    func_020616b4(arg0, temp_r4 + 0x210, M2C_FIELD(arg1, s32 *, 0));
    func_02061684(arg0, temp_r4 + 0x210, &data_020fab34);
    func_02061684(arg0, temp_r4 + 0x210, M2C_FIELD(arg1, M2C_UNK **, 0x14));
    func_02061684(arg0, temp_r4 + 0x210, &data_020fab3c);
    return 0;
}
