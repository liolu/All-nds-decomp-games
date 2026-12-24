/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov102_0222251c();              /* extern */

s32 func_ov102_022224fc(s32 arg0, s32 arg1) {
    func_ov102_0222251c();
    func_ov102_0222251c(arg0 + 4, arg1);
    func_ov102_0222251c(arg0 + 8, arg1);
    return arg0;
}
