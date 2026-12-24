/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02056e0c();                      /* extern */
M2C_UNK func_02057938();                 /* extern */

void func_ov137_02235388(void *arg0, u32 arg1) {
    u32 var_r1;

    var_r1 = arg1;
    if (var_r1 > (u32) M2C_FIELD(arg0, u8 *, 0x130)) {
        var_r1 = 0;
    }
    func_02057938(arg0 + 0xA4, var_r1);
    func_02056e0c(arg0 + 0xA4);
}
