#include "m2c.h"

M2C_UNK func_020ddca8(); /* extern */
extern M2C_UNK func_0208b0d8;
extern M2C_UNK func_0208b0f0;

s32 func_0208b0f4(s32 arg0) {
    func_020ddca8(arg0 + 0x1C68, 0x60, 0xC, &func_0208b0f0);
    func_020ddca8(arg0 + 0x1C50, 2, 0xC, &func_0208b0f0);
    func_020ddca8(arg0 + 0x50, 0x100, 0x1C, &func_0208b0d8);
    return arg0;
}
