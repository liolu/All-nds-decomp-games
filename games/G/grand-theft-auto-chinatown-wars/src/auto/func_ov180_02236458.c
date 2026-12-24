/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov180_02236548();         /* extern */
M2C_UNK func_ov180_02236560();         /* extern */

void func_ov180_02236458(void *arg0) {
    s32 sp4;
    s32 sp0;
    s32 var_r4;

    var_r4 = *M2C_FIELD(arg0, s32 **, 0x14);
    if (var_r4 > 0xFD7) {
        var_r4 = 0xFD7;
    }
    sp4 = var_r4;
    func_ov180_02236548(arg0, &sp4);
    sp0 = var_r4;
    func_ov180_02236560(arg0, &sp0);
}
