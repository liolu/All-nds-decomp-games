/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02010800();    /* extern */
extern M2C_UNK func_0201e3e8;
extern M2C_UNK func_0201e744;

s32 func_0201e1f0(s32 arg0) {
    func_02010800(arg0 + 0x1200, 0x20, 0x14, &func_0201e744);
    func_02010800(arg0, 0x80, 0x24, &func_0201e3e8);
    return arg0;
}
