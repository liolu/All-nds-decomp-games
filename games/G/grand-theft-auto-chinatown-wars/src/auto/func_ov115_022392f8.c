/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov115_02234d4c();      /* extern */
M2C_UNK func_ov115_02234e84();           /* extern */
M2C_UNK func_ov115_022351cc();           /* extern */
M2C_UNK func_ov115_02235aec();           /* extern */
s32 func_ov115_02236564();               /* extern */

void func_ov115_022392f8(void *arg0) {
    func_ov115_02235aec(arg0 + 0x870, func_ov115_02236564(arg0, 4));
    func_ov115_02234d4c(arg0 + 0x870, 0, 3);
    M2C_FIELD(arg0, s32 *, 0x8B8) = 4;
    func_ov115_022351cc(arg0 + 0x870, 1);
    func_ov115_02234e84(arg0 + 0x870, 0);
    M2C_FIELD(arg0, s8 *, 0x927) = 1;
}
