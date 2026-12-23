/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02070c44();  /* extern */
M2C_UNK func_02070c60();        /* extern */
extern M2C_UNK data_020a5188;
extern M2C_UNK data_020a52c0;
extern M2C_UNK data_020a5408;
extern M2C_UNK data_020a5420;

s32 func_02073714(void **arg0, s32 arg1, s32 arg2) {
    void *temp_r4;

    temp_r4 = *arg0;
    func_02070c44(arg0, temp_r4 + 0x210, &data_020a5408);
    func_02070c60(arg0, temp_r4 + 0x210, M2C_FIELD(temp_r4, s32 *, 0x198));
    func_02070c44(arg0, temp_r4 + 0x210, &data_020a5188);
    func_02070c60(arg0, temp_r4 + 0x210, arg1);
    func_02070c44(arg0, temp_r4 + 0x210, &data_020a5420);
    func_02070c60(arg0, temp_r4 + 0x210, arg2);
    func_02070c44(arg0, temp_r4 + 0x210, &data_020a52c0);
    return 0;
}
