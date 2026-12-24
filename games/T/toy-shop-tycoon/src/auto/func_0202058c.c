/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_020205f4();
void func_02021288();
void func_020200ec();
extern M2C_UNK data_0207bcb0;

s32 func_0202058c(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_0207bcb0;
    func_020205f4(arg0);
    func_02021288(arg0 + 0x2C);
    func_020200ec(arg0);
    return arg0;
}
