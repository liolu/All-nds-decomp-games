#include "m2c.h"

M2C_UNK func_021275bc();  /* extern */
M2C_UNK func_021275ec();        /* extern */
extern M2C_UNK data_02155a28;
extern M2C_UNK data_02155b60;
extern M2C_UNK data_02155ca8;
extern M2C_UNK data_02155cc0;

s32 func_0212b2c0(void **arg0, s32 arg1, s32 arg2) {
    void *temp_r4;

    temp_r4 = *arg0;
    func_021275bc(arg0, temp_r4 + 0x210, &data_02155ca8);
    func_021275ec(arg0, temp_r4 + 0x210, M2C_FIELD(temp_r4, s32 *, 0x198));
    func_021275bc(arg0, temp_r4 + 0x210, &data_02155a28);
    func_021275ec(arg0, temp_r4 + 0x210, arg1);
    func_021275bc(arg0, temp_r4 + 0x210, &data_02155cc0);
    func_021275ec(arg0, temp_r4 + 0x210, arg2);
    func_021275bc(arg0, temp_r4 + 0x210, &data_02155b60);
    return 0;
}
