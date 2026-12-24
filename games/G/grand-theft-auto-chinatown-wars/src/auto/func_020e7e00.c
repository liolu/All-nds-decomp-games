/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8360();                  /* extern */

s32 func_020e7e00(s32 arg0) {
    s32 sp0;

    func_01ff8360(&sp0, arg0 + 0x68);
    if (sp0 > 0xA000) {
        return 1;
    }
    return 0;
}
