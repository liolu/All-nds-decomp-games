/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201f5b0();                         /* extern */
M2C_UNK func_02148bac();    /* extern */
extern M2C_UNK func_02025f74;

s32 func_02025fac(s32 arg0) {
    func_0201f5b0(arg0 + 0xB1D);
    func_02148bac(arg0 + 0x8D8, 8, 0x48, &func_02025f74);
    func_02148bac(arg0 + 0x608, 0xA, 0x48, &func_02025f74);
    return arg0;
}
