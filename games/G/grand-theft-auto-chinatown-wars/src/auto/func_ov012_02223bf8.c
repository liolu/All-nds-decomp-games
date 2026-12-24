/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov012_022233bc();                   /* extern */
M2C_UNK func_ov012_02223790();                   /* extern */

s32 func_ov012_02223bf8(s32 arg0) {
    func_ov012_02223790(arg0 + 8);
    func_ov012_022233bc(arg0);
    func_02001870(arg0);
    return arg0;
}
