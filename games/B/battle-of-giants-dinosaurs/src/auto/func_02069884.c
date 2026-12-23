/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02069f54();                 /* extern */

void func_02069884(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x114) = arg1;
    func_02069f54(arg0, arg2);
}
