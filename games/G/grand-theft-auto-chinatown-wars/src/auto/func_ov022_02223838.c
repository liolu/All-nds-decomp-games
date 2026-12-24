/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001968();                    /* extern */

s32 func_ov022_02223838(s32 arg0, s32 arg1) {
    func_02001968();
    func_02001968(arg0 + 4, arg1 + 4);
    return arg0;
}
