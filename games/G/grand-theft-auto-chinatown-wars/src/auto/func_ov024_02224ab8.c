/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov024_022249f8();                   /* extern */
M2C_UNK func_ov024_02224a20();                   /* extern */

s32 func_ov024_02224ab8(s32 arg0) {
    func_ov024_02224a20(arg0 + 0x48);
    func_ov024_022249f8(arg0 + 0x20);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
