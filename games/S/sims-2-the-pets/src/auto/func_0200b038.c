/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020b3f84();                      /* extern */

void func_0200b038(void *arg0) {
    u32 var_r5;
    void *var_r4;

    if (M2C_FIELD(arg0, u8 *, 0x3A4) == 0) {
        return;
    }
    var_r4 = arg0;
    var_r5 = 0;
    do {
        func_020b3f84(var_r4 + 0x18);
        var_r5 += 1;
        var_r4 += 0x13C;
    } while (var_r5 < 2U);
    func_020b3f84(arg0 + 0x280);
}
