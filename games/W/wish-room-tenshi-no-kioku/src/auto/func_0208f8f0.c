#include "m2c.h"

void func_020dbcac();
extern M2C_UNK data_020fa700;
extern M2C_UNK func_0208ff28;
extern M2C_UNK func_0208ff48;

s32 func_0208f8f0(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020fa700;
    func_020dbcac(arg0 + 4, 8, 0x1C, &func_0208ff28, /* extra? */ &func_0208ff48);
    return arg0;
}
