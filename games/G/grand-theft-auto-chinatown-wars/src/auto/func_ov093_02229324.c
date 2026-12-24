/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov093_022288c4();                   /* extern */
M2C_UNK func_ov093_02228964();                   /* extern */

s32 func_ov093_02229324(s32 arg0) {
    func_ov093_02228964(arg0 + 0xE0);
    func_ov093_022288c4(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
