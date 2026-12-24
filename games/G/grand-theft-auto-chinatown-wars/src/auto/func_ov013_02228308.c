/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov013_02227520();                   /* extern */
M2C_UNK func_ov013_02227e48();                   /* extern */

s32 func_ov013_02228308(s32 arg0) {
    func_ov013_02227e48(arg0 + 8);
    func_ov013_02227520(arg0);
    func_02001870(arg0);
    return arg0;
}
