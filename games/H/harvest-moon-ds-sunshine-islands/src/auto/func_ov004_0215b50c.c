#include "m2c.h"

M2C_UNK func_ov004_02158b40();                   /* extern */
M2C_UNK func_ov004_0215a21c(); /* extern */
s32 func_ov004_0215a34c();                       /* extern */

void func_ov004_0215b50c(s32 arg0) {
    if (func_ov004_0215a34c(arg0 + 0x34) == 0) {
        return;
    }
    func_ov004_0215a21c(arg0 + 0x34, 0, 0);
    func_ov004_0215a21c(arg0 + 0x54, 0, 0);
    func_ov004_02158b40(arg0);
}
