/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov179_02235208();                      /* extern */
M2C_UNK func_ov179_02235a20();           /* extern */

void func_ov179_022351e4(void *arg0) {
    s32 var_r1;

    func_ov179_02235208();
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xC4), u8 *, 0xC) != 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_ov179_02235a20(arg0, var_r1);
}
