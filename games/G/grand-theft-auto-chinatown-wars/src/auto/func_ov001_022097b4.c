/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02203fc4();                   /* extern */
s32 func_ov001_022095c4();                          /* extern */
s32 func_ov001_02215a78();                       /* extern */

void func_ov001_022097b4(void) {
    if (func_ov001_02215a78(2) != 0) {
        func_ov001_02203fc4(0);
        return;
    }
    if (func_ov001_022095c4() != 0) {
        func_ov001_02203fc4(0);
    }
}
