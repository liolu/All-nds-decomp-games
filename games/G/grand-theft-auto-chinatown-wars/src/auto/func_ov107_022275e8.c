/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                         /* extern */
M2C_UNK func_020b8744();                         /* extern */
M2C_UNK func_ov107_02227638();                   /* extern */
s32 func_ov107_02227688();                          /* extern */

void func_ov107_022275e8(s32 arg0) {
    if (func_ov107_02227688() != 0) {
        func_020af454(arg0);
        func_020b8744(arg0 + 0x1C);
        func_ov107_02227638(arg0);
    }
}
