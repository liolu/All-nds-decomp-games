#include "m2c.h"

M2C_UNK func_021275bc(); /* extern */
M2C_UNK func_021275ec();       /* extern */
extern M2C_UNK data_02155b3c;
extern M2C_UNK data_02155b54;
extern M2C_UNK data_02155b60;
extern M2C_UNK data_02155b68;

s32 func_0212a4a0(void **arg0, M2C_UNK arg1) {
    void *temp_r4;

    temp_r4 = *arg0;
    if ((s32) M2C_FIELD(temp_r4, s32 *, 0x5E8) > 0) {
        func_021275bc(arg0, arg1, &data_02155b3c);
        func_021275ec(arg0, arg1, M2C_FIELD(temp_r4, s32 *, 0x198));
        func_021275bc(arg0, arg1, M2C_FIELD(temp_r4, M2C_UNK **, 0x5E0));
        func_021275bc(arg0, arg1, &data_02155b54);
        func_021275ec(arg0, arg1, M2C_FIELD(temp_r4, s32 *, 0x1A4));
        func_021275bc(arg0, arg1, &data_02155b60);
        M2C_FIELD(temp_r4, s32 *, 0x5E8) = 0;
    }
    if ((s32) M2C_FIELD(temp_r4, s32 *, 0x5F8) > 0) {
        func_021275bc(arg0, arg1, &data_02155b68);
        func_021275ec(arg0, arg1, M2C_FIELD(temp_r4, s32 *, 0x198));
        func_021275bc(arg0, arg1, M2C_FIELD(temp_r4, M2C_UNK **, 0x5F0));
        func_021275bc(arg0, arg1, &data_02155b60);
        M2C_FIELD(temp_r4, s32 *, 0x5F8) = 0;
    }
    return 0;
}
