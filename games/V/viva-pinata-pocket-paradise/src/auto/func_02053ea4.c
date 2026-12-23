/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020480bc();                                /* extern */
M2C_UNK func_02053f48();                      /* extern */
s32 func_0207ad5c();                   /* extern */

void func_02053ea4(void *arg0) {
    if ((func_020480bc() == 0) && !(0x200 & M2C_FIELD(arg0, s32 *, 0x1E0))) {
        M2C_FIELD(arg0, s32 *, 0x1B8) = 0x1666;
        if (M2C_FIELD(arg0, s32 *, 0x1B0) == 0) {
            M2C_FIELD(arg0, s32 *, 0x1B0) = func_0207ad5c(0x2AF2, 0, 0);
            M2C_FIELD(arg0, s32 *, 0x1B4) = func_0207ad5c(0x2AF3, 0, 0);
            func_02053f48(arg0);
        }
    }
}
