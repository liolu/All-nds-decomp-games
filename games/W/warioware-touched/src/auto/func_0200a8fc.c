/* compiler: 1.2/b56 -O2,p */
#include "m2c.h"

M2C_UNK func_0208ae08(); /* extern */
extern M2C_UNK func_0200a860;

void func_0200a8fc(void *arg0) {
    s32 var_r2;

    var_r2 = 0;
    do {
        M2C_FIELD((arg0 + (var_r2 * 4)), s32 *, 0x160) = var_r2;
        var_r2 += 1;
    } while (var_r2 < 0xF9);
    if (M2C_FIELD(arg0, u8 *, 0x548) == 0) {
        return;
    }
    func_0208ae08(arg0 + 0x160, 0xF9, 4, &func_0200a860);
}
