/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

M2C_UNK func_ov002_0218f0c4();          /* extern */

void func_ov002_021917b0(void *arg0, M2C_UNK arg1) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_ov002_0218f0c4(M2C_FIELD((arg0 + (var_r4 * 8)), s32 *, 0xC), arg1);
        func_ov002_0218f0c4(M2C_FIELD((arg0 + (var_r4 * 8)), s32 *, 0x10), arg1);
        var_r4 += 1;
    } while (var_r4 < 3);
    func_ov002_0218f0c4(M2C_FIELD(arg0, s32 *, 0x60), arg1);
}
