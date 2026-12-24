/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af750(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
M2C_UNK func_ov090_02221064();                /* extern */

void func_ov090_02221030(void *arg0) {
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x4C0, 7, 1, 0, 1);
    func_ov090_02221064(arg0);
}
