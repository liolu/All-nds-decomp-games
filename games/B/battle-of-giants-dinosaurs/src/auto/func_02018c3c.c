/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02001748();                         /* extern */
M2C_UNK func_0203b81c();                         /* extern */
M2C_UNK func_0203b9cc();    /* extern */
M2C_UNK func_020532f0();                         /* extern */
extern M2C_UNK func_02018c04;

s32 func_02018c3c(s32 arg0) {
    func_020532f0(arg0 + 0x378);
    func_0203b9cc(arg0 + 0xA4, 0x14, 0x24, &func_02018c04);
    func_02001748(arg0 + 0x3C);
    func_0203b81c(arg0);
    return arg0;
}
