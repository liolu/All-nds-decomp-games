/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203fdb0();           /* extern */
extern M2C_UNK data_02176458;
extern M2C_UNK data_02178664;

void func_020e769c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    func_0203fdb0(arg0 + 0x40, &data_02176458);
    func_0203fdb0(arg0 + 0x50, &data_02178664);
    M2C_FIELD(arg0, s8 *, 0x68) = 0;
}
