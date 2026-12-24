/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov039_02225cb8();                   /* extern */
M2C_UNK func_ov039_02225d74();                      /* extern */

void func_ov039_02225d54(void *arg0) {
    func_ov039_02225d74();
    func_ov039_02225cb8(arg0 + 0x710);
    M2C_FIELD(arg0, s8 *, 0x704) = 1;
}
