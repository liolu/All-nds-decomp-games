/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0203e524();                /* extern */
M2C_UNK func_0203e8c4();       /* extern */

s32 func_0203e898(void *arg0, void *arg1) {
    s32 sp0;
    s32 temp_r0;

    M2C_FIELD(arg0, s8 *, 4) = 0;
    temp_r0                  = func_0203e524(arg0, M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg1, s32 *, 8));
    sp0                      = temp_r0;
    if (temp_r0 == 0) {
        return 0;
    }
    func_0203e8c4(arg0, &sp0, arg1);
    return 1;
}
