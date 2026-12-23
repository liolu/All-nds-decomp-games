/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201bff8();                    /* extern */
M2C_UNK func_0201c0cc();                    /* extern */
M2C_UNK func_0201c144();                    /* extern */
M2C_UNK func_0201c1a0();                    /* extern */
M2C_UNK func_0201c1dc();                    /* extern */
M2C_UNK func_0201c204();                    /* extern */
M2C_UNK func_02046990();               /* extern */

s32 func_0201b618(s32 arg0, s32 arg1) {
    func_02046990(arg0 + 0x554, 0, 0x30);
    if ((arg1 >= 1) && (arg1 <= 0x72)) {
        func_0201bff8(arg0 + 0x554, arg1);
    } else if ((arg1 >= 0x73) && (arg1 <= 0x12C)) {
        func_0201c0cc(arg0 + 0x554, arg1);
    } else if ((arg1 >= 0x12D) && (arg1 <= 0x16F)) {
        func_0201c144(arg0 + 0x554, arg1);
    } else if ((arg1 >= 0x170) && (arg1 <= 0x185)) {
        func_0201c1a0(arg0 + 0x554, arg1);
    } else if ((arg1 >= 0x186) && (arg1 <= 0x1E9)) {
        func_0201c1dc(arg0 + 0x554, arg1);
    } else if ((arg1 >= 0x1EA) && (arg1 <= 0x24D)) {
        func_0201c204(arg0 + 0x554, arg1);
    }
    return arg0 + 0x554;
}
