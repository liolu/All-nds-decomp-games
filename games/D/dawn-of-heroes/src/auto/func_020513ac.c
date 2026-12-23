/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02026b40();         /* extern */
M2C_UNK func_0205134c();         /* extern */
extern M2C_UNK data_020c3ca8;

s32 func_020513ac(s32 arg0) {
    func_0205134c(arg0, &data_020c3ca8, 0x13000);
    func_02026b40(arg0 + 0x10, &data_020c3ca8, 0x80000);
    func_02026b40(arg0 + 0x24, &data_020c3ca8, 0x18000);
    return arg0;
}
