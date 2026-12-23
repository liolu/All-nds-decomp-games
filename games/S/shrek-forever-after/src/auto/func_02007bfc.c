/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020e6d60();                    /* extern */

void func_02007bfc(s32 arg0, s32 arg1) {
    if (arg1 == 1) {
        func_020e6d60(0x0400106C, arg0);
        return;
    }
    func_020e6d60(0x0400006C, arg0);
}
