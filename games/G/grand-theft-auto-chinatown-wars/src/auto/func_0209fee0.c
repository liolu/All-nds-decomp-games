/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001498();              /* extern */
M2C_UNK func_020563f0();                         /* extern */
M2C_UNK func_0205dee4();                         /* extern */
extern M2C_UNK data_027e0154;

s32 func_0209fee0(s32 arg0) {
    func_020563f0(arg0 + 0x634);
    func_020563f0(arg0 + 0x5A4);
    func_020563f0(arg0 + 0x514);
    func_020563f0(arg0 + 0x484);
    func_020563f0(arg0 + 0x3F4);
    func_020563f0(arg0 + 0x364);
    func_020563f0(arg0 + 0x2D4);
    func_020563f0(arg0 + 0x244);
    func_020563f0(arg0 + 0x1B4);
    func_020563f0(arg0 + 0x124);
    func_0205dee4(arg0);
    func_02001498(&data_027e0154, arg0);
    return arg0;
}
