/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80e0();                 /* extern */
M2C_UNK func_02001870();                      /* extern */

void *func_02095aa8(void *arg0) {
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 4), arg0 + 4);
    func_02001870(arg0);
    return arg0;
}
