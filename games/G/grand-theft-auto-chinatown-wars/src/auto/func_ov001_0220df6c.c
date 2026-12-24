/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02203fc4();                   /* extern */
s32 func_ov001_0220ddfc();                          /* extern */
s32 func_ov001_02215a78();                       /* extern */

void func_ov001_0220df6c(void) {
    if (func_ov001_02215a78(2) != 0) {
        func_ov001_02203fc4(0);
        return;
    }
    if (func_ov001_0220ddfc() != 0) {
        func_ov001_02203fc4(0);
    }
}
