/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001498();              /* extern */
M2C_UNK func_020545dc();                         /* extern */
M2C_UNK func_02148bac();    /* extern */
extern M2C_UNK data_027e0154;
extern M2C_UNK func_02049044;

s32 func_ov170_022358fc(s32 arg0) {
    func_02148bac(arg0 + 0xC4, 5, 4, &func_02049044);
    func_020545dc(arg0);
    func_02001498(&data_027e0154, arg0);
    return arg0;
}
