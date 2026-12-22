#include "m2c.h"

M2C_UNK func_02022960();                            /* extern */
M2C_UNK func_0202298c();     /* extern */

s32 *func_020229a4(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_02022960();
    func_0202298c(arg0, 0, 0);
    return arg0;
}
