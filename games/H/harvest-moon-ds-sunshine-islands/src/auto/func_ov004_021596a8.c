#include "m2c.h"

M2C_UNK func_ov004_021585e4();                   /* extern */
M2C_UNK func_ov004_021587dc();                   /* extern */
M2C_UNK func_ov004_021596ec();                      /* extern */

s32 func_ov004_021596a8(s32 arg0) {
    func_ov004_021596ec();
    func_ov004_021587dc(arg0 + 4);
    func_ov004_021585e4(arg0);
    return arg0;
}
