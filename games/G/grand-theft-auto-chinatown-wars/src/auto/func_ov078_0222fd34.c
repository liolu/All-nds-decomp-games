/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov078_0222dedc();                   /* extern */
M2C_UNK func_ov078_0222f228();                   /* extern */

s32 func_ov078_0222fd34(s32 arg0) {
    func_ov078_0222f228(arg0 + 8);
    func_ov078_0222dedc(arg0);
    func_02001870(arg0);
    return arg0;
}
