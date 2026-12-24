/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov088_02228c94();                   /* extern */
M2C_UNK func_ov088_02229770();                   /* extern */

s32 func_ov088_02229d28(s32 arg0) {
    func_ov088_02229770(arg0 + 8);
    func_ov088_02228c94(arg0);
    func_02001870(arg0);
    return arg0;
}
