#include "m2c.h"

void func_020db9c0();
extern M2C_UNK data_020f97ec;
extern M2C_UNK func_020898b4;
extern M2C_UNK func_020898c4;
extern M2C_UNK func_020898c8;
extern M2C_UNK func_020898dc;

s32 func_02089824(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020f97ec;
    func_020db9c0(arg0 + 0x50, 0x100, 0x1C, &func_020898b4, /* extra? */ &func_020898c4);
    func_020db9c0(arg0 + 0x1C50, 2, 0xC, &func_020898c8, /* extra? */ &func_020898dc);
    func_020db9c0(arg0 + 0x1C68, 0x60, 0xC, &func_020898c8, /* extra? */ &func_020898dc);
    return arg0;
}
