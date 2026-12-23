/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                         /* extern */
M2C_UNK func_0213bcd0();                            /* extern */

s32 func_0213b6f8(s32 arg0) {
    func_0213bcd0();
    func_02009958(arg0);
    return arg0;
}
