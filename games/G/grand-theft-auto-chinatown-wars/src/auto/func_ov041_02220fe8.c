/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov041_02220f6c();                   /* extern */
M2C_UNK func_ov041_02220fd4();                   /* extern */

s32 func_ov041_02220fe8(s32 arg0) {
    func_ov041_02220fd4(arg0 + 8);
    func_ov041_02220f6c(arg0);
    return arg0;
}
