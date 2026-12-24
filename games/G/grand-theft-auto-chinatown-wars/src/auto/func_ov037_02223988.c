/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_020b1c70();         /* extern */
M2C_UNK func_ov037_02223464();                   /* extern */

void func_ov037_02223988(s32 arg0) {
    s32 sp0[2];

    func_020a2a3c(sp0, 0, 0);
    func_020b1c70(sp0, 0xF, 1);
    func_02002a58(sp0);
    func_ov037_02223464(arg0 + 0x5A8);
}
