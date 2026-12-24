/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov178_0223539c();                      /* extern */
M2C_UNK func_ov178_02235c2c();           /* extern */

void func_ov178_02235378(void *arg0) {
    s32 var_r1;

    func_ov178_0223539c();
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xD4), u8 *, 0xC) != 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_ov178_02235c2c(arg0, var_r1);
}
