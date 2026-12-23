/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200871c();                         /* extern */
M2C_UNK func_0202306c();                         /* extern */
M2C_UNK func_020253e4();                         /* extern */
M2C_UNK func_0202bdd8();                         /* extern */
M2C_UNK func_020db86c();    /* extern */
extern M2C_UNK func_02006660;

s32 func_02026798(s32 arg0) {
    func_020db86c(arg0 + 0x144, 2, 0x24, &func_02006660);
    func_020253e4(arg0 + 0xBC);
    func_0202306c(arg0 + 0x60);
    func_0202bdd8(arg0);
    func_0200871c(arg0);
    return arg0;
}
