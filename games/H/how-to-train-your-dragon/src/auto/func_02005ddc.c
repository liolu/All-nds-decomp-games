/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02051f6c();                            /* extern */

void *func_02005ddc(void *arg0) {
    func_02051f6c();
    M2C_FIELD(arg0, s32 *, 4)    = 0x7FFFFFFF;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    return arg0;
}
