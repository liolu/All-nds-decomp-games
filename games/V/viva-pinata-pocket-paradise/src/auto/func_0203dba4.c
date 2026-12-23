/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203dac8();                         /* extern */
extern M2C_UNK data_020c3470;
extern M2C_UNK data_020c3570;

void func_0203dba4(s32 arg0, s32 arg1, s32 arg2) {
    func_0203dac8(7);
    M2C_FIELD(&data_020c3470, s32 *, 0x1C) = arg0;
    M2C_FIELD(&data_020c3470, s32 *, 0x20) = arg2;
    M2C_FIELD(&data_020c3570, s32 *, 0x24) = 0;
    M2C_FIELD(&data_020c3570, s32 *, 0x30) = arg1;
}
