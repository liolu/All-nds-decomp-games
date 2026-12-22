/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02002090();              /* extern */
M2C_UNK func_02002878();                         /* extern */
extern M2C_UNK data_020c0d58;

s32 func_0202851c(s32 arg0) {
    func_02002090(arg0, &data_020c0d58);
    func_02002878(arg0);
    return arg0;
}
