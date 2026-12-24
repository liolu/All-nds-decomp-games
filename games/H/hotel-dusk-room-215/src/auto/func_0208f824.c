#include "m2c.h"

void func_020db9c0();
extern M2C_UNK data_020f9f0c;
extern M2C_UNK func_0208fe5c;
extern M2C_UNK func_0208fe7c;

s32 func_0208f824(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020f9f0c;
    func_020db9c0(arg0 + 4, 8, 0x1C, &func_0208fe5c, /* extra? */ &func_0208fe7c);
    return arg0;
}
