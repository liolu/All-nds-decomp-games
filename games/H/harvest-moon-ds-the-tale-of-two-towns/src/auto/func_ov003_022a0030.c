/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_0229faf0();           /* extern */
void *func_ov003_022a2ad8();                        /* extern */
M2C_UNK func_ov003_022a2ae8();               /* extern */
s32 func_ov003_022a2b54();                          /* extern */
s32 func_ov003_022a2bd8();                          /* extern */
void *func_ov003_022a2f18();                     /* extern */
s32 func_ov003_022a30f0();                          /* extern */

void func_ov003_022a0030(void) {
    s32 var_r5;

    if (func_ov003_022a2b54() != 2) {
        return;
    }
    var_r5 = 1;
    if (func_ov003_022a2bd8() > 1) {
        do {
            func_ov003_0229faf0(M2C_FIELD(func_ov003_022a2f18(var_r5), u8 *, 0x16), 4);
            var_r5 += 1;
        } while (var_r5 < func_ov003_022a2bd8());
    }
    if (func_ov003_022a30f0() != 0) {
        func_ov003_0229faf0(M2C_FIELD(func_ov003_022a2ad8(), u8 *, 0x56A), 4);
    }
    func_ov003_022a2ae8(0x14);
}
