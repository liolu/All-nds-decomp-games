/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02022bd0();                                /* extern */
M2C_UNK func_02061f7c();                         /* extern */
M2C_UNK func_02070db8();                         /* extern */
M2C_UNK func_02077134();                    /* extern */
M2C_UNK func_0208498c();                    /* extern */
M2C_UNK func_020849fc();                         /* extern */

s32 func_0206274c(s32 arg0) {
    if (func_02022bd0() != 0) {
        func_02061f7c(arg0);
        func_02077134(arg0, 0x147);
        func_020849fc(arg0 + 0x388);
        func_02070db8(arg0 + 0x1AC);
        func_020849fc(arg0 + 0x42C);
        func_020849fc(arg0 + 0x434);
        func_020849fc(arg0 + 0x43C);
        func_0208498c(arg0 + 0x444, 4);
        func_0208498c(arg0 + 0x448, 4);
        func_0208498c(arg0 + 0x454, 4);
        return 1;
    }
    return 0;
}
