#include "m2c.h"

void func_0200ef40();
void func_0200f294();
extern s32 data_02092e18;

void func_0200c39c(s32 arg0, s32 arg1, s32 arg2) {
    if (data_02092e18 != -1) {
        func_0200ef40(data_02092e18, arg0, arg1 + 0x06898000, arg2, 0, 0);
        return;
    }
    func_0200f294(arg0, arg1 + 0x06898000, arg2);
}
