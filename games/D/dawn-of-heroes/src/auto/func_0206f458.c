/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02070c44();  /* extern */
M2C_UNK func_02070c60();        /* extern */
extern M2C_UNK data_020a4ac0;
extern M2C_UNK data_020a4acc;
extern M2C_UNK data_020a4ad8;
extern M2C_UNK data_020a4ae8;
extern M2C_UNK data_020a4af0;

s32 func_0206f458(void **arg0, void *arg1) {
    void *temp_r4;

    temp_r4 = *arg0;
    func_02070c44(arg0, temp_r4 + 0x210, &data_020a4ac0);
    func_02070c44(arg0, temp_r4 + 0x210, &data_020a4acc);
    func_02070c60(arg0, temp_r4 + 0x210, M2C_FIELD(temp_r4, s32 *, 0x198));
    func_02070c44(arg0, temp_r4 + 0x210, &data_020a4ad8);
    func_02070c60(arg0, temp_r4 + 0x210, M2C_FIELD(arg1, s32 *, 0));
    func_02070c44(arg0, temp_r4 + 0x210, &data_020a4ae8);
    func_02070c44(arg0, temp_r4 + 0x210, M2C_FIELD(arg1, M2C_UNK **, 0x14));
    func_02070c44(arg0, temp_r4 + 0x210, &data_020a4af0);
    return 0;
}
