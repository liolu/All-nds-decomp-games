/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020094c0();                         /* extern */
s32 func_02022bd0();                                /* extern */
M2C_UNK func_02077134();                    /* extern */
M2C_UNK func_0208498c();                    /* extern */
M2C_UNK func_020849fc();                         /* extern */

s32 func_0200a0f0(s32 arg0) {
    if (func_02022bd0() != 0) {
        func_020094c0(arg0);
        func_02077134(arg0, 0x3F);
        func_0208498c(arg0 + 0x142, 1);
        func_0208498c(arg0 + 0x1B0, 4);
        func_0208498c(arg0 + 0x1B4, 4);
        func_0208498c(arg0 + 0x1BC, 4);
        func_0208498c(arg0 + 0x1C0, 4);
        func_0208498c(arg0 + 0x1C4, 0xC);
        func_0208498c(arg0 + 0x1E8, 4);
        func_0208498c(arg0 + 0x1F0, 4);
        func_020849fc(arg0 + 0x1D0);
        func_020849fc(arg0 + 0x1D8);
        func_020849fc(arg0 + 0x1E0);
        func_0208498c(arg0 + 0x1F4, 4);
        func_020849fc(arg0 + 0x1F8);
        return 1;
    }
    return 0;
}
