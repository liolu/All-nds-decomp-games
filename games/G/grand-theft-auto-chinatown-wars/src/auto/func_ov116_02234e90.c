/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001498();              /* extern */
M2C_UNK func_020545dc();                         /* extern */
M2C_UNK func_02057d54();                         /* extern */
extern M2C_UNK data_027e0154;

s32 func_ov116_02234e90(s32 arg0) {
    func_02057d54(arg0 + 0x3BC);
    func_020545dc(arg0);
    func_02001498(&data_027e0154, arg0);
    return arg0;
}
