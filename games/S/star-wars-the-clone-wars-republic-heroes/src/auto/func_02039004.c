/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020280a0();                         /* extern */
M2C_UNK func_02045470();                      /* extern */

void func_02039004(void *arg0) {
    func_020280a0(M2C_FIELD(arg0, s32 *, 4));
    func_02045470(arg0);
}
