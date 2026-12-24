/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0209d754();                         /* extern */

void func_0209d9a0(void *arg0) {
    func_0209d754(arg0 + 4);
    func_0209d754(arg0 + 0x70);
    M2C_FIELD(arg0, s8 *, 0xDC)  = 0;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
}
