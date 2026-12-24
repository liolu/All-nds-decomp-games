/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004834();            /* extern */

void func_020047c0(void *arg0, u16 arg1) {
    M2C_FIELD(arg0, u16 *, 4) = (u16) (M2C_FIELD(arg0, u16 *, 4) + 1);
    if (M2C_FIELD(arg0, u16 *, 0) == 0xFFFF) {
        M2C_FIELD(arg0, u16 *, 2) = arg1;
        M2C_FIELD(arg0, u16 *, 0) = (u16) M2C_FIELD(arg0, u16 *, 2);
        return;
    }
    func_02004834(arg0, M2C_FIELD(arg0, u16 *, 2), arg1);
    M2C_FIELD(arg0, u16 *, 2) = arg1;
}
