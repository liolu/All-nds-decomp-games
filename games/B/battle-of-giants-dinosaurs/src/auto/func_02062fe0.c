/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02000f9c();                            /* extern */

void *func_02062fe0(void *arg0, void *arg1) {
    if (arg0 != NULL) {
        func_02000f9c();
        M2C_FIELD(arg0, u16 *, 8)   = (u16) M2C_FIELD(arg1, u16 *, 8);
        M2C_FIELD(arg0, u16 *, 0xA) = (u16) M2C_FIELD(arg1, u16 *, 0xA);
    }
    return arg0;
}
