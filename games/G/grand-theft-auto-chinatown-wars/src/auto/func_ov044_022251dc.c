/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov044_022249d8();                   /* extern */
M2C_UNK func_ov044_02224dac();                   /* extern */

s32 func_ov044_022251dc(s32 arg0) {
    func_ov044_02224dac(arg0 + 8);
    func_ov044_022249d8(arg0);
    func_02001870(arg0);
    return arg0;
}
