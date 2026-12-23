/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208ea48();            /* extern */
M2C_UNK func_0208ea54();            /* extern */

void func_02087a8c(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0208ea54(arg0 + 0x5C, M2C_FIELD(arg0, s32 *, 0xA4) + arg3, 0);
    func_0208ea48(arg0 + 0x5C, arg1, arg2);
}
