/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200871c();                         /* extern */
M2C_UNK func_02027a6c();                         /* extern */
M2C_UNK func_02027a84();                         /* extern */
M2C_UNK func_0202bdd8();                         /* extern */
M2C_UNK func_020db86c();    /* extern */
extern M2C_UNK func_02006660;

s32 func_02026760(s32 arg0) {
    func_020db86c(arg0 + 0x88, 2, 0x24, &func_02006660);
    func_02027a6c(arg0 + 0x70);
    func_02027a84(arg0 + 0x60);
    func_0202bdd8(arg0);
    func_0200871c(arg0);
    return arg0;
}
