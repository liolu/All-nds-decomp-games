/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200633c();                 /* extern */

void *func_0208580c(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0)  = 0;
    M2C_FIELD(arg0, s32 *, 4)  = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 8)  = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s8 *, 0xC) = 0;
    func_0200633c(arg0 + 4, 0);
    return arg0;
}
