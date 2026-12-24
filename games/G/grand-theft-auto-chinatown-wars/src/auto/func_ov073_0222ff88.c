/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov073_0222e644();                   /* extern */
M2C_UNK func_ov073_0222f3fc();                   /* extern */

s32 func_ov073_0222ff88(s32 arg0) {
    func_ov073_0222f3fc(arg0 + 8);
    func_ov073_0222e644(arg0);
    func_02001870(arg0);
    return arg0;
}
