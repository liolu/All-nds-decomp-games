#include "m2c.h"

void func_0209c044();
void func_0209c028();
void func_0209c69c();
void func_0209c7a4();
extern M2C_UNK data_020ef0e8;
extern M2C_UNK data_020ef8b4;

s32 func_02025c0c(s32 arg0) {
    func_0209c044(arg0 + 4, &data_020ef8b4);
    func_0209c028(arg0 + 4, &data_020ef0e8, 0x3F, 4);
    func_0209c69c(arg0 + 4);
    func_0209c7a4(arg0 + 4, 1, 0xFF);
    M2C_FIELD(arg0, s32 *, 0x2C) = 1;
    M2C_FIELD(arg0, s32 *, 0x30) = 0x94;
    return 1;
}
