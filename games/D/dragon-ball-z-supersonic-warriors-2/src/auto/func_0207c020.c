/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02001014(M2C_UNK);                     /* extern */
M2C_UNK func_0207bcf4();                            /* extern */
s32 func_0207bd3c();                                /* extern */
s32 func_0207bec4();                                /* extern */
M2C_UNK func_020a4c94(s32, M2C_UNK);                /* extern */
M2C_UNK func_020aaea0();                            /* extern */

s32 func_0207c020(void) {
    s32 temp_r4;

    func_020a4c94(0x0400006C, -0x10);
    func_020a4c94(0x0400106C, -0x10);
    if (func_0207bec4() == 0) {
        func_020aaea0();
    }
    temp_r4 = func_0207bd3c();
    func_0207bcf4();
    func_02001014(6);
    return temp_r4;
}
