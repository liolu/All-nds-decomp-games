/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02136a60();                            /* extern */
s32 func_0214149c();                             /* extern */
s32 func_ov001_02212744();                       /* extern */
M2C_UNK func_ov001_02212c9c();                   /* extern */

void func_ov001_02212714(s32 arg0, s32 arg1) {
    func_ov001_02212c9c(2);
    if (func_0214149c(arg1) != 0) {
        func_ov001_02212c9c(7);
        return;
    }
    if (func_ov001_02212744(arg0) == 0) {
        func_02136a60();
    }
}
