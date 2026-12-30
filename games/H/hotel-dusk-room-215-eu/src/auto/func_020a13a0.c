#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_020911b0();                         /* extern */
M2C_UNK func_020ddca8(); /* extern */
extern M2C_UNK func_020804bc;
extern M2C_UNK func_020a139c;

s32 func_020a13a0(s32 arg0) {
    func_01ff987c(arg0 + 0x35BC);
    func_01ff987c(arg0 + 0x34AC);
    func_020911b0(arg0 + 0x33C0);
    func_01ff987c(arg0 + 0x32B0);
    func_020ddca8(arg0 + 0x2B0, 0x400, 0xC, &func_020a139c);
    func_020ddca8(arg0, 6, 0x68, &func_020804bc);
    return arg0;
}
