/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov016_022269ec();                   /* extern */
M2C_UNK func_ov016_02227060();                   /* extern */

s32 func_ov016_022274e8(s32 arg0) {
    func_ov016_02227060(arg0 + 8);
    func_ov016_022269ec(arg0);
    func_02001870(arg0);
    return arg0;
}
