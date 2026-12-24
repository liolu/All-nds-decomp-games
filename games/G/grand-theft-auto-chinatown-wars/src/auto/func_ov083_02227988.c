/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov083_02224cf0();              /* extern */
s32 func_ov083_022279d8();                       /* extern */
s32 func_ov083_02227a84();                       /* extern */
s32 func_ov083_02227b08();                       /* extern */
M2C_UNK func_ov083_02227b30();              /* extern */
M2C_UNK func_ov083_02227b9c();              /* extern */

s32 func_ov083_02227988(s32 arg0) {
    if ((func_ov083_022279d8(arg0 + 0xA8) != 0) && (func_ov083_02227a84(arg0 + 0x44) != 0) &&
        (func_ov083_02227b08(arg0 + 0x358) != 0)) {
        func_ov083_02224cf0(arg0 + 0xA8, 1);
        func_ov083_02227b30(arg0 + 0x44, 1);
        func_ov083_02227b9c(arg0 + 0x358, 1);
        return 1;
    }
    return 0;
}
