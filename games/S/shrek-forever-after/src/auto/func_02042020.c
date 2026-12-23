/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02041fc8();                                /* extern */
M2C_UNK func_02042000();                         /* extern */

s32 func_02042020(s32 arg0) {
    if (func_02041fc8() == 0) {
        return 0;
    }
    func_02042000(arg0);
    return 1;
}
