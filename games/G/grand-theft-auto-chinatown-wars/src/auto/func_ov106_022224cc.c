/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_020b8494();    /* extern */

void func_ov106_022224cc(s32 arg0) {
    M2C_UNK sp0;

    func_020af454();
    func_020b7d30(arg0 + 0x58, 0x78);
    func_02002008(&sp0, 1);
    func_020b8494(arg0 + 0x58, 1, 0x21, &sp0);
}
