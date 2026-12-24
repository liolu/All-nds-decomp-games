/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001498();              /* extern */
M2C_UNK func_020545dc();                         /* extern */
M2C_UNK func_02148bac();    /* extern */
extern M2C_UNK data_027e0154;
extern M2C_UNK func_ov181_022364d8;

s32 func_ov181_02234dc4(s32 arg0) {
    func_02148bac(arg0 + 0x104, 0x19, 0x10, &func_ov181_022364d8);
    func_020545dc(arg0);
    func_02001498(&data_027e0154, arg0);
    return arg0;
}
