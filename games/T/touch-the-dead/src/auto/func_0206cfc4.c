/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206cf84();                            /* extern */
M2C_UNK func_0206cf94();               /* extern */
s32 func_02095208();                             /* extern */

void func_0206cfc4(s32 arg0, s32 arg1) {
    if (arg1 == 0) {
        func_0206cf84();
        return;
    }
    func_0206cf94(arg0, arg1, func_02095208(arg1));
}
