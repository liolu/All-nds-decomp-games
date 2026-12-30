#include "m2c.h"

void func_020dbe14();
extern M2C_UNK data_020f96b0;
extern M2C_UNK func_0208a5d4;
extern M2C_UNK func_0208a5e4;
extern M2C_UNK func_0208a5e8;
extern M2C_UNK func_0208a5fc;

s32 func_0208a544(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020f96b0;
    func_020dbe14(arg0 + 0x50, 0x100, 0x1C, &func_0208a5d4, /* extra? */ &func_0208a5e4);
    func_020dbe14(arg0 + 0x1C50, 2, 0xC, &func_0208a5e8, /* extra? */ &func_0208a5fc);
    func_020dbe14(arg0 + 0x1C68, 0x60, 0xC, &func_0208a5e8, /* extra? */ &func_0208a5fc);
    return arg0;
}
