#include "m2c.h"

void func_020dbcac();
extern M2C_UNK data_020f9fd4;
extern M2C_UNK func_02089d04;
extern M2C_UNK func_02089d14;
extern M2C_UNK func_02089d18;
extern M2C_UNK func_02089d2c;

s32 func_02089c74(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020f9fd4;
    func_020dbcac(arg0 + 0x50, 0x100, 0x1C, &func_02089d04, /* extra? */ &func_02089d14);
    func_020dbcac(arg0 + 0x1C50, 2, 0xC, &func_02089d18, /* extra? */ &func_02089d2c);
    func_020dbcac(arg0 + 0x1C68, 0x60, 0xC, &func_02089d18, /* extra? */ &func_02089d2c);
    return arg0;
}
