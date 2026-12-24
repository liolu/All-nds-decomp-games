/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov180_02235ea0();         /* extern */
M2C_UNK func_ov180_02235eb8();         /* extern */
M2C_UNK func_ov180_02235f44();         /* extern */

void func_ov180_02235e64(void *arg0) {
    s32 sp8;
    s32 sp4;
    s32 sp0;
    s32 var_r4;

    var_r4 = *M2C_FIELD(arg0, s32 **, 0x128);
    if (var_r4 > 0xFD7) {
        var_r4 = 0xFD7;
    }
    sp8 = var_r4;
    func_ov180_02235ea0(arg0, &sp8);
    sp4 = var_r4;
    func_ov180_02235eb8(arg0, &sp4);
    sp0 = var_r4;
    func_ov180_02235f44(arg0, &sp0);
}
