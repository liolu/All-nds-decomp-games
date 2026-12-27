#include "m2c.h"

M2C_UNK func_02068a40();                         /* extern */
M2C_UNK func_ov004_02155ed8();                      /* extern */
M2C_UNK func_ov004_02155f40();                /* extern */
extern M2C_UNK data_ov004_0215c068;

void *func_ov004_02155c80(void *arg0, s32 arg1) {
    func_ov004_02155ed8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov004_0215c068;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
    func_02068a40(arg0 + 8);
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    func_ov004_02155f40(arg0 + 0x18);
    M2C_FIELD(arg0, s8 *, 0x1C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    return arg0;
}
