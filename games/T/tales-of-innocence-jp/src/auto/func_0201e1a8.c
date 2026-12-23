/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020106c0(); /* extern */
extern M2C_UNK func_0201e3e4;
extern M2C_UNK func_0201e3e8;
extern M2C_UNK func_0201e738;
extern M2C_UNK func_0201e744;

void *func_0201e1a8(void *arg0) {
    func_020106c0(arg0, 0x80, 0x24, &func_0201e3e4, &func_0201e3e8);
    func_020106c0(arg0 + 0x1200, 0x20, 0x14, &func_0201e738, &func_0201e744);
    M2C_FIELD(arg0, s32 *, 0x1884) = 0;
    return arg0;
}
