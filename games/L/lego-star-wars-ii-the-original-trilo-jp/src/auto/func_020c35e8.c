/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020c3744();                            /* extern */
extern M2C_UNK *data_021017c0;
extern M2C_UNK *data_021017c4;
extern M2C_UNK data_02112b68;
extern M2C_UNK func_020c3640;
extern M2C_UNK func_020c36d0;

void func_020c35e8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(&data_02112b68, s32 *, 0xC)  = arg0;
    M2C_FIELD(&data_02112b68, s32 *, 0x10) = arg1;
    M2C_FIELD(&data_02112b68, s32 *, 0x14) = arg2;
    M2C_FIELD(&data_02112b68, s32 *, 0x18) = arg3;
    func_020c3744();
    if (arg4 == 0) {
        return;
    }
    data_021017c0 = &func_020c3640;
    data_021017c4 = &func_020c36d0;
}
