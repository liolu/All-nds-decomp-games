/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201488c();     /* extern */
extern M2C_UNK data_0215df54;

void func_020027ec(void *arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = arg1;
    if (var_r4 < 0) {
        var_r4 = 0;
    }
    func_0201488c(&data_0215df54, 2, var_r4);
    M2C_FIELD(arg0, s32 *, 0x374) = var_r4;
}
