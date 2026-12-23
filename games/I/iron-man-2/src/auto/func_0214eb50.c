/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008ec8();                         /* extern */

void func_0214eb50(void *arg0) {
    func_02008ec8(M2C_FIELD(arg0, s32 *, 0x10) + 0x30);
    func_02008ec8(M2C_FIELD(arg0, s32 *, 0x10) + 0x60);
}
