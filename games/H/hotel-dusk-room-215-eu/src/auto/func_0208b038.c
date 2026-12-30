#include "m2c.h"

void func_020ddb68();
extern M2C_UNK data_020fc134;
extern M2C_UNK func_0208b0c8;
extern M2C_UNK func_0208b0d8;
extern M2C_UNK func_0208b0dc;
extern M2C_UNK func_0208b0f0;

s32 func_0208b038(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020fc134;
    func_020ddb68(arg0 + 0x50, 0x100, 0x1C, &func_0208b0c8, /* extra? */ &func_0208b0d8);
    func_020ddb68(arg0 + 0x1C50, 2, 0xC, &func_0208b0dc, /* extra? */ &func_0208b0f0);
    func_020ddb68(arg0 + 0x1C68, 0x60, 0xC, &func_0208b0dc, /* extra? */ &func_0208b0f0);
    return arg0;
}
