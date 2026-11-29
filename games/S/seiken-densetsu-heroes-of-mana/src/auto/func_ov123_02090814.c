/* compiler: 1.2/sp3 */
#include "m2c.h"
M2C_UNK func_ov123_02090840(M2C_UNK, s32);
s32 func_ov123_020908b4();
void func_ov123_02090814(M2C_UNK arg0, s32 arg1) {
    s32 t = func_ov123_020908b4() & ~3;
    t |= arg1;
    func_ov123_02090840(arg0, t);
}
