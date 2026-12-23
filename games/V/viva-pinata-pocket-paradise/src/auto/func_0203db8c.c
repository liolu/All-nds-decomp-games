/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203dac8();                         /* extern */
extern M2C_UNK data_020c3570;

void func_0203db8c(s32 arg0, s32 arg1) {
    func_0203dac8(6);
    M2C_FIELD(&data_020c3570, s32 *, 0x30) = arg0;
    M2C_FIELD(&data_020c3570, s32 *, 0x34) = arg1;
}
