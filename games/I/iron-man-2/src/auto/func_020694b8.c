/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203fd74();                      /* extern */
M2C_UNK func_0206d7cc();                 /* extern */
M2C_UNK func_0206d82c();                 /* extern */

void *func_020694b8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    func_0203fd74(arg0 + 4);
    func_0203fd74(arg0 + 0x14);
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    func_0206d82c(arg0 + 4, 0x4B);
    func_0206d7cc(arg0 + 0x14, 0x58);
    return arg0;
}
