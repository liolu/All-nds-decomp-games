/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_022a2bd8();                          /* extern */
void *func_ov003_022a2f18();                     /* extern */
M2C_UNK func_ov003_022a43bc();                    /* extern */

void func_ov003_022a2b80(void) {
    s32 var_r4;

    var_r4 = 0;
    if (func_ov003_022a2bd8() <= 0) {
        return;
    }
    do {
        func_ov003_022a43bc(M2C_FIELD(func_ov003_022a2f18(var_r4), u8 *, 0x16));
        var_r4 += 1;
    } while (var_r4 < func_ov003_022a2bd8());
}
