/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov094_02225264();                   /* extern */
M2C_UNK func_ov094_022257fc();                   /* extern */

s32 func_ov094_02225dd0(s32 arg0) {
    func_ov094_022257fc(arg0 + 8);
    func_ov094_02225264(arg0);
    func_02001870(arg0);
    return arg0;
}
