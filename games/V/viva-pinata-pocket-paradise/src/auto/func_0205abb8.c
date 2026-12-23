/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02070db8();                         /* extern */
M2C_UNK func_02077134();                    /* extern */
s32 func_02077a78();                                /* extern */
M2C_UNK func_0208498c();                    /* extern */
M2C_UNK func_020849fc();                         /* extern */

s32 func_0205abb8(s32 arg0) {
    if (func_02077a78() != 0) {
        func_02077134(arg0, 0x105);
        func_0208498c(arg0 + 0x2E0, 2);
        func_0208498c(arg0 + 0x2E2, 2);
        func_0208498c(arg0 + 0x298, 0x10);
        func_0208498c(arg0 + 0x2A8, 0x10);
        func_0208498c(arg0 + 0x2B8, 0x10);
        func_0208498c(arg0 + 0x2C8, 4);
        func_0208498c(arg0 + 0x2CC, 4);
        func_0208498c(arg0 + 0x2D0, 4);
        func_0208498c(arg0 + 0x2D4, 4);
        func_0208498c(arg0 + 0x2D8, 4);
        func_0208498c(arg0 + 0x2DC, 4);
        func_0208498c(arg0 + 0x2E4, 1);
        func_0208498c(arg0 + 0x2E5, 1);
        func_0208498c(arg0 + 0x2E6, 1);
        func_0208498c(arg0 + 0x2E8, 1);
        func_0208498c(arg0 + 0x2E7, 1);
        func_020849fc(arg0 + 0x290);
        func_02070db8(arg0 + 0x130);
        return 1;
    }
    return 0;
}
