/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001a20();                         /* extern */

void func_020114d0(void *arg0) {
    func_02001a20(arg0 + 0xC);
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
}
