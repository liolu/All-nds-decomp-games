/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02203ef4();                   /* extern */
M2C_UNK func_ov001_02206efc();            /* extern */

void func_ov001_0220444c(s32 arg0) {
    s32 sp0;

    func_ov001_02206efc(0, &sp0);
    if (sp0 == 1) {
        func_ov001_02203ef4(arg0);
    }
}
