/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200871c();                         /* extern */
M2C_UNK func_02079618();                         /* extern */
M2C_UNK func_020db86c();    /* extern */
extern M2C_UNK func_020805a4;

s32 func_020805c8(s32 arg0) {
    func_020db86c(arg0 + 0x30, 0xA, 4, &func_020805a4);
    func_02079618(arg0);
    func_0200871c(arg0);
    return arg0;
}
