/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020289ac();                            /* extern */

void func_02028990(void *arg0) {
    u16 temp_r2;

    M2C_FIELD(arg0, u16 *, 6) = (u16) (M2C_FIELD(arg0, u16 *, 6) + 1);
    temp_r2                   = M2C_FIELD(arg0, u16 *, 4);
    if ((u32) M2C_FIELD(arg0, u16 *, 6) >= (u32) temp_r2) {
        M2C_FIELD(arg0, u16 *, 6) = (u16) (temp_r2 - 1);
    }
    func_020289ac();
}
