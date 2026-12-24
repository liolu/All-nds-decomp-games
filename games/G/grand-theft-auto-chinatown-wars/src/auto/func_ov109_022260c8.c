/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
s32 func_020b77d0();                             /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_020b8494();    /* extern */
M2C_UNK func_ov109_02226110();              /* extern */
M2C_UNK func_ov109_02226148();              /* extern */

void func_ov109_022260c8(s32 arg0) {
    M2C_UNK sp0;

    func_ov109_02226110(arg0 + 0x1C, 0xD);
    func_ov109_02226148(arg0 + 0x1C, 0);
    func_020b7d30(arg0 + 0xE0, func_020b77d0(0x46));
    func_02002008(&sp0, 1);
    func_020b8494(arg0 + 0xE0, 1, 0x2001E021, &sp0);
}
