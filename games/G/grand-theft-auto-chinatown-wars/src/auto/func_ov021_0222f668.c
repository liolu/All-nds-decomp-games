/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80e0();                 /* extern */
M2C_UNK func_02001870();                      /* extern */
M2C_UNK func_020af3e8();                      /* extern */

void *func_ov021_0222f668(void *arg0) {
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x1C), arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
