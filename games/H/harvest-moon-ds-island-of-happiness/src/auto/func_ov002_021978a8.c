#include "m2c.h"

M2C_UNK func_02057084();            /* extern */
s32 func_ov002_02180afc();                       /* extern */
M2C_UNK func_ov002_02182ce4();          /* extern */
s32 func_ov002_02182f3c();                   /* extern */

s32 func_ov002_021978a8(M2C_UNK arg0, s32 arg1) {
    if ((arg1 == 0) && (func_ov002_02182f3c() == 0)) {
        func_02057084(0x67, 2);
        func_ov002_02182ce4(arg0, 0x57B);
        return 0;
    }
    if (arg1 != 0) {
        return func_ov002_02180afc(arg1);
    }
    func_ov002_02182f3c(arg0);
    return func_ov002_02180afc();
}
