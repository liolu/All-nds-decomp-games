/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001498();              /* extern */
M2C_UNK func_020739e8();                            /* extern */
extern M2C_UNK data_027e0928;

s32 func_02096148(s32 arg0) {
    func_020739e8();
    func_02001498(&data_027e0928, arg0);
    return arg0;
}
