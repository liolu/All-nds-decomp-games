/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0201c930();                 /* extern */

void func_02040020(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x60) = arg1;
    func_0201c930(arg0 + 0x30, (u16) arg1);
}
