/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80e0();                 /* extern */
M2C_UNK func_02001870();                      /* extern */
M2C_UNK func_020af628();                      /* extern */

void *func_ov023_02225ad8(void *arg0) {
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x38), arg0 + 0x38);
    func_020af628(arg0);
    func_02001870(arg0);
    return arg0;
}
