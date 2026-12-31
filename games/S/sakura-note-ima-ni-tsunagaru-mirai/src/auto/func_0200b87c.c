#include "m2c.h"

s32 func_0200ee10();
s32 func_0200f244();
extern s32 data_02092e18;

void func_0200b87c(s32 arg0, s32 arg1, u32 arg2) {
    if ((data_02092e18 != -1) && (arg2 > 0x1CU)) {
        func_0200ee10(data_02092e18, arg0, arg1 + 0x05000000, arg2);
        return;
    }
    func_0200f244(arg0, arg1 + 0x05000000, arg2, arg2);
}
