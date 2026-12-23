/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02007b04();                      /* extern */
M2C_UNK func_020941d8();                         /* extern */
M2C_UNK func_0209422c();                      /* extern */
M2C_UNK func_02095d60();                    /* extern */

void func_02026df0(void *arg0) {
    func_020941d8(arg0 + 0x74C);
    M2C_FIELD(arg0, s32 *, 0xB64) = 1;
    func_02007b04(arg0);
    func_02095d60(0xFFFF, 0);
    M2C_FIELD(arg0, s32 *, 0xB64) = 0;
    func_0209422c(arg0 + 0x74C);
}
