/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208ef70();                         /* extern */
s32 func_0208f144();                        /* extern */
M2C_UNK func_02095354();                            /* extern */

void func_02046774(s32 arg0, s32 arg1) {
    func_0208ef70(arg0 + 0x48);
    if (func_0208f144(arg0 + 0x48, arg1) == 0) {
        func_02095354();
    }
}
