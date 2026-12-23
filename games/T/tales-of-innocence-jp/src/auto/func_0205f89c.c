/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201e47c();                         /* extern */
M2C_UNK func_020360f0();       /* extern */
M2C_UNK func_02038614();                         /* extern */
M2C_UNK func_0205cf70();                      /* extern */
M2C_UNK func_020607e4();                            /* extern */

void func_0205f89c(void *arg0) {
    func_020607e4();
    func_02038614(M2C_FIELD(arg0, s32 *, 0x730));
    func_02038614(M2C_FIELD(arg0, s32 *, 0x734));
    func_0201e47c(M2C_FIELD(arg0, s32 *, 0x738));
    func_0205cf70(arg0 + 0x704);
    func_020360f0(arg0, 6, 4, 0x16);
}
