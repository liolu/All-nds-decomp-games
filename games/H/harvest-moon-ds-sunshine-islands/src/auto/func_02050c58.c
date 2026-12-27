/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

M2C_UNK func_0204f544();                         /* extern */
M2C_UNK func_0204f82c();                         /* extern */
M2C_UNK func_0204fdfc();                         /* extern */
M2C_UNK func_0205009c();                         /* extern */

void func_02050c58(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_0204f544(M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x14));
        func_0204f82c(M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x14));
        var_r4 += 1;
    } while (var_r4 < 4);
    func_0204fdfc(M2C_FIELD(arg0, s32 *, 0x24));
    func_0205009c(M2C_FIELD(arg0, s32 *, 0x24));
}
