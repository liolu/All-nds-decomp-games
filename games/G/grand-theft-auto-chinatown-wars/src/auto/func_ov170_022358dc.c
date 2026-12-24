/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020545dc();                         /* extern */
M2C_UNK func_02148bac();    /* extern */
extern M2C_UNK func_02049044;

s32 func_ov170_022358dc(s32 arg0) {
    func_02148bac(arg0 + 0xC4, 5, 4, &func_02049044);
    func_020545dc(arg0);
    return arg0;
}
