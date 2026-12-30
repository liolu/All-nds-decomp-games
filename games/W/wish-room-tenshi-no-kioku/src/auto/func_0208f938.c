#include "m2c.h"

void func_0208f9b0();
void func_020dbdec();
extern M2C_UNK data_020fa700;
extern M2C_UNK func_0208ff48;

s32 func_0208f938(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020fa700;
    func_0208f9b0(arg0);
    func_020dbdec(arg0 + 4, 8, 0x1C, &func_0208ff48);
    return arg0;
}
