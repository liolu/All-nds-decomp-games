/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02000e24();                         /* extern */
M2C_UNK func_020084c4();                         /* extern */
M2C_UNK func_0203b9cc();    /* extern */
extern M2C_UNK func_02000e0c;
extern M2C_UNK func_02000e68;

s32 func_02000d98(s32 arg0) {
    func_020084c4(arg0 + 0x11A8);
    func_02000e24(arg0 + 0x1198);
    func_0203b9cc(arg0 + 0xC30, 8, 0xAC, &func_02000e0c);
    func_0203b9cc(arg0 + 0x67C, 8, 0xB4, &func_02000e68);
    func_02000e24(arg0 + 0x60);
    func_02000e24(arg0 + 0x54);
    func_02000e24(arg0 + 0x48);
    func_02000e24(arg0 + 0x3C);
    func_02000e24(arg0 + 0x30);
    return arg0;
}
