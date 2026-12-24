/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov088_02229240();                   /* extern */
M2C_UNK func_ov088_022292dc();                   /* extern */
M2C_UNK func_ov088_022293d8();                   /* extern */

s32 func_ov088_02229bd4(s32 arg0) {
    func_ov088_022293d8(arg0 + 0x2E8);
    func_ov088_022292dc(arg0 + 0x90);
    func_ov088_02229240(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
