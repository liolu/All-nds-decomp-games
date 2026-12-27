#include "m2c.h"

M2C_UNK func_021275bc();  /* extern */
M2C_UNK func_021275ec();        /* extern */
extern M2C_UNK data_02155360;
extern M2C_UNK data_0215536c;
extern M2C_UNK data_02155378;
extern M2C_UNK data_02155388;
extern M2C_UNK data_02155390;

s32 func_021254a8(void **arg0, void *arg1) {
    void *temp_r4;

    temp_r4 = *arg0;
    func_021275bc(arg0, temp_r4 + 0x210, &data_02155360);
    func_021275bc(arg0, temp_r4 + 0x210, &data_0215536c);
    func_021275ec(arg0, temp_r4 + 0x210, M2C_FIELD(temp_r4, s32 *, 0x198));
    func_021275bc(arg0, temp_r4 + 0x210, &data_02155378);
    func_021275ec(arg0, temp_r4 + 0x210, M2C_FIELD(arg1, s32 *, 0));
    func_021275bc(arg0, temp_r4 + 0x210, &data_02155388);
    func_021275bc(arg0, temp_r4 + 0x210, M2C_FIELD(arg1, M2C_UNK **, 0x14));
    func_021275bc(arg0, temp_r4 + 0x210, &data_02155390);
    return 0;
}
