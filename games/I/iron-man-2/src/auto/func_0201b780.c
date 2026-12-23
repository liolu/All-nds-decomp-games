/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                         /* extern */
M2C_UNK func_0201c950();                         /* extern */
M2C_UNK func_0201c968();                         /* extern */
M2C_UNK func_02020ef4();                         /* extern */
M2C_UNK func_0215e9c8();    /* extern */
extern M2C_UNK func_02006d78;

s32 func_0201b780(s32 arg0) {
    func_0215e9c8(arg0 + 0x94, 2, 0x24, &func_02006d78);
    func_0201c950(arg0 + 0x7C);
    func_0201c968(arg0 + 0x6C);
    func_02020ef4(arg0);
    func_02009958(arg0);
    return arg0;
}
