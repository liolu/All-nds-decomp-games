#include "m2c.h"

void func_0206d12c();
void func_02079288();
extern M2C_UNK data_020f881c;

s32 func_02078544(s32 arg0) {
    func_0206d12c(arg0);
    *(M2C_UNK *) arg0 = &data_020f881c;
    func_02079288(arg0 + 0x308);
    return arg0;
}
