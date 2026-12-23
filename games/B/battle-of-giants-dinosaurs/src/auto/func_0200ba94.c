/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200badc();                         /* extern */
M2C_UNK func_0203b9cc();    /* extern */
extern M2C_UNK func_02000e24;

s32 func_0200ba94(s32 arg0) {
    func_0200badc(arg0 + 0x4C);
    func_0200badc(arg0 + 0x5C);
    func_0200badc(arg0 + 0x6C);
    func_0200badc(arg0 + 0x6C);
    func_0200badc(arg0 + 0x5C);
    func_0200badc(arg0 + 0x4C);
    func_0203b9cc(arg0 + 4, 6, 0xC, &func_02000e24);
    return arg0;
}
