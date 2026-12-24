/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov017_02225f94();                   /* extern */
M2C_UNK func_ov017_02226554();                   /* extern */

s32 func_ov017_022269a8(s32 arg0) {
    func_ov017_02226554(arg0 + 8);
    func_ov017_02225f94(arg0);
    func_02001870(arg0);
    return arg0;
}
