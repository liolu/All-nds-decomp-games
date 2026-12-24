/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201a81c();                         /* extern */
s32 func_02100620();            /* extern */
M2C_UNK func_02101138();                            /* extern */

s32 func_0201af58(s32 arg0) {
    M2C_UNK sp4;
    M2C_UNK sp0;

    func_02101138();
    if (func_02100620(&sp4, &sp0) != 0) {
        func_0201a81c(arg0);
        return 0;
    }
    return 1;
}
