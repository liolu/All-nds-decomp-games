/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0210da74();                            /* extern */
extern M2C_UNK *data_02153210;
extern M2C_UNK *data_02153214;
extern M2C_UNK data_02163094;
extern M2C_UNK func_0210d9c0;
extern M2C_UNK func_0210da24;

void func_0210d988(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(&data_02163094, s32 *, 0xC)  = arg0;
    M2C_FIELD(&data_02163094, s32 *, 0x10) = arg1;
    M2C_FIELD(&data_02163094, s32 *, 0x14) = arg2;
    M2C_FIELD(&data_02163094, s32 *, 0x18) = arg3;
    func_0210da74();
    if (arg4 != 0) {
        data_02153210 = &func_0210d9c0;
        data_02153214 = &func_0210da24;
    }
}
