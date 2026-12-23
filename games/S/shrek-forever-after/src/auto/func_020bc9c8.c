/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02006100();                    /* extern */
M2C_UNK func_0201e600();                  /* extern */
M2C_UNK func_0201e918();                    /* extern */

void func_020bc9c8(s32 arg0) {
    s32 sp0;

    func_0201e918(arg0 + 0x60, 1);
    func_0201e600(&sp0, arg0 + 0x208);
    func_02006100(arg0 + 0x6F8, sp0 >> 0xC);
}
