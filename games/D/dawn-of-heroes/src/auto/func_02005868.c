/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02003484();                            /* extern */
M2C_UNK func_02005888();                         /* extern */
M2C_UNK func_020058c4();               /* extern */

s32 func_02005868(s32 arg0, s32 arg1) {
    func_02003484();
    func_02005888(arg0);
    func_020058c4(arg0, arg1, 0);
    return arg0;
}
